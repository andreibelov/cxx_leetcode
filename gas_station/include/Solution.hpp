/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Solution.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abelov <abelov@student.42london.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 23:24:03 by abelov            #+#    #+#             */
/*   Updated: 2026/05/20 23:24:03 by abelov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef SOLUTION_HPP
#define SOLUTION_HPP

#include <vector>
#include <string>
#include <utility>
#include <iostream>
#include <algorithm>

class Solution {
public:
	int canCompleteCircuit(std::vector<int>& gas, std::vector<int>& cost);
	int canCompleteCircuit2(std::vector<int>& gas, std::vector<int>& cost);
};

#endif //SOLUTION_HPP
