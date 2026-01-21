#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe& other) 
{
    *this = other;
}

PmergeMe& PmergeMe::operator=(const PmergeMe& other) 
{
    if (this != &other) {
        vec = other.vec;
        deq = other.deq;
    }
    return *this;
}

PmergeMe::~PmergeMe() {}

void PmergeMe::parseInput(int argc, char** argv) 
{
    for (int i = 1; i < argc; ++i)
    {
        std::string arg = argv[i];
        
        for (std::size_t j = 0; j < arg.length(); j++) 
        {
            if (!isdigit(arg[j])) 
            {
                std::cerr << "Error" << std::endl;
                throw std::runtime_error("Invalid input: non-digit character");
            }
        }

        std::istringstream iss(arg);
        int num;
        
        if (!(iss >> num) || num < 0) 
        {
            std::cerr << "Error" << std::endl;
            throw std::runtime_error("Invalid input: negative or invalid number");
        }
        
        vec.push_back(num);
        deq.push_back(num);
    }
    if (vec.empty()) 
    {
        std::cerr << "Error" << std::endl;
        throw std::runtime_error("Empty sequence");
    }
}

std::vector<int> PmergeMe::generateJacobsthalNumbers(int n) 
{
    std::vector<int> jacobsthal;
    if (n <= 0) return jacobsthal;
    
    jacobsthal.push_back(0);
    if (n == 1) return jacobsthal;
    
    jacobsthal.push_back(1);
    int i = 2;
    while (jacobsthal.back() < n) 
    {
        int next = jacobsthal[i-1] + 2 * jacobsthal[i-2];
        if (next > n) break;
        jacobsthal.push_back(next);
        i++;
    }
    return jacobsthal;
}

void PmergeMe::insertSortedVec(std::vector<int>& chain, int value) 
{
    std::vector<int>::iterator it;
    it = std::lower_bound(chain.begin(), chain.end(), value);
    chain.insert(it, value);
}

void PmergeMe::insertSortedDeq(std::deque<int>& chain, int value) 
{
    std::deque<int>::iterator it;
    it = std::lower_bound(chain.begin(), chain.end(), value);
    chain.insert(it, value);
}

void PmergeMe::fordJohnsonSortVec(std::vector<int>& arr) {
    if (arr.size() <= 1) return;

    // 1. Création des paires initiales
    std::vector<Pair<int> > pairs;
    int straggler = -1;

    // Gestion de l'élément impair
    if (arr.size() % 2) {
        straggler = arr.back();
        arr.pop_back();
    }

    // Création des paires
    for (std::size_t i = 0; i < arr.size(); i += 2) {
        pairs.push_back(Pair<int>(arr[i], arr[i + 1]));
    }

    // 2. Tri récursif des paires par leur plus grand élément
    std::vector<int> mainChain;
    std::vector<int> pending;

    // Trier les grands éléments récursivement
    for (std::size_t i = 0; i < pairs.size(); i++) {
        mainChain.push_back(pairs[i].large);
    }
    if (mainChain.size() > 1) {
        fordJohnsonSortVec(mainChain);
    }

    // 3. Construction de la liste des éléments en attente
    for (std::size_t i = 0; i < pairs.size(); i++) {
        for (std::size_t j = 0; j < mainChain.size(); j++) {
            if (mainChain[j] == pairs[i].large) {
                pending.push_back(pairs[i].small);
                break;
            }
        }
    }

    // 4. Insertion selon la séquence de Jacobsthal
    std::vector<int> jacobsthal = generateJacobsthalNumbers(pending.size());
    
    // Insérer le premier élément
    if (!pending.empty()) {
        insertSortedVec(mainChain, pending[0]);
    }

    // Suivre la séquence de Jacobsthal pour les insertions
    for (std::size_t i = 1; i < jacobsthal.size(); i++) {
        int start = jacobsthal[i-1];
        int end = jacobsthal[i];

        for (int j = end; j > start; j--) {
            if (static_cast<std::size_t>(j-1) < pending.size()) {
                insertSortedVec(mainChain, pending[j-1]);
            }
        }
    }

    // Insérer les éléments restants
    for (std::size_t i = jacobsthal.back(); i < pending.size(); i++) {
        insertSortedVec(mainChain, pending[i]);
    }

    // 5. Insérer l'élément impair si présent
    if (straggler != -1) {
        insertSortedVec(mainChain, straggler);
    }

    arr = mainChain;
}

void PmergeMe::fordJohnsonSortDeq(std::deque<int>& arr) {
    if (arr.size() <= 1) return;

    // 1. Création des paires initiales
    std::deque<Pair<int> > pairs;
    int straggler = -1;

    // Gestion de l'élément impair
    if (arr.size() % 2) {
        straggler = arr.back();
        arr.pop_back();
    }

    // Création des paires
    for (std::size_t i = 0; i < arr.size(); i += 2) {
        pairs.push_back(Pair<int>(arr[i], arr[i + 1]));
    }

    // 2. Tri récursif des paires par leur plus grand élément
    std::deque<int> mainChain;
    std::deque<int> pending;

    // Trier les grands éléments récursivement
    for (std::size_t i = 0; i < pairs.size(); i++) {
        mainChain.push_back(pairs[i].large);
    }
    if (mainChain.size() > 1) {
        fordJohnsonSortDeq(mainChain);
    }

    // 3. Construction de la liste des éléments en attente
    for (std::size_t i = 0; i < pairs.size(); i++) {
        for (std::size_t j = 0; j < mainChain.size(); j++) {
            if (mainChain[j] == pairs[i].large) {
                pending.push_back(pairs[i].small);
                break;
            }
        }
    }

    // 4. Insertion selon la séquence de Jacobsthal
    std::vector<int> jacobsthal = generateJacobsthalNumbers(pending.size());
    
    // Insérer le premier élément
    if (!pending.empty()) {
        insertSortedDeq(mainChain, pending[0]);
    }

    // Suivre la séquence de Jacobsthal pour les insertions
    for (std::size_t i = 1; i < jacobsthal.size(); i++) {
        int start = jacobsthal[i-1];
        int end = jacobsthal[i];

        for (int j = end; j > start; j--) {
            if (static_cast<std::size_t>(j-1) < pending.size()) {
                insertSortedDeq(mainChain, pending[j-1]);
            }
        }
    }

    // Insérer les éléments restants
    for (std::size_t i = jacobsthal.back(); i < pending.size(); i++) {
        insertSortedDeq(mainChain, pending[i]);
    }

    // 5. Insérer l'élément impair si présent
    if (straggler != -1) {
        insertSortedDeq(mainChain, straggler);
    }

    arr = mainChain;
}

void PmergeMe::sort() 
{
    std::cout << "Before: ";
    for (std::size_t i = 0; i < vec.size(); ++i)
        std::cout << vec[i] << " ";
    std::cout << std::endl;

    clock_t start = clock();
    fordJohnsonSortVec(vec);
    clock_t end = clock();
    double time_vec = static_cast<double>(end - start) / CLOCKS_PER_SEC * 1000000;
    start = clock();
    fordJohnsonSortDeq(deq);
    end = clock();
    double time_deq = static_cast<double>(end - start) / CLOCKS_PER_SEC * 1000000;
    std::cout << "After: ";
    for (std::size_t i = 0; i < vec.size(); ++i)
        std::cout << vec[i] << " ";
    std::cout << std::endl;

    std::cout << "Time to process a range of " << vec.size() 
              << " elements with std::vector : " 
              << std::fixed << std::setprecision(5) << time_vec << " us" << std::endl;
    
    std::cout << "Time to process a range of " << deq.size() 
              << " elements with std::deque : " 
              << std::fixed << std::setprecision(5) << time_deq << " us" << std::endl;
}

void PmergeMe::printVector(const std::vector<int>& v) const 
{
    std::cout << "--- Vector ---" << std::endl;
    for (size_t i = 0; i < v.size(); ++i)
        std::cout << v[i] << " ";
    std::cout << std::endl;
}

void PmergeMe::printDeque(const std::deque<int>& d) const 
{
    std::cout << "--- Deque ---" << std::endl;
    for (size_t i = 0; i < d.size(); ++i)
        std::cout << d[i] << " ";
    std::cout << std::endl;
}