/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmathot <cmathot@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 14:11:52 by cmathot           #+#    #+#             */
/*   Updated: 2025/01/17 14:54:37 by cmathot          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <string>
# include <iostream>

class Brain
{
  public:
  Brain();
  Brain(const Brain& copy);
  ~Brain();
  
  Brain&    operator=(const Brain& copy);
 
  private:
  std::string   _ideas[100]; 
};

#endif