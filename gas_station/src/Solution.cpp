/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Solution.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abelov <abelov@student.42london.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 23:24:03 by abelov            #+#    #+#             */
/*   Updated: 2026/05/20 23:24:03 by abelov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Solution.hpp"

/**
 * 134. Gas Station
 *
 * The goal is to determine if there's a starting station from which
 * you can complete one full circle around all stations.
 * If such a starting point exists, return its index.
 * If it's impossible to complete the circuit, return -1.
 * The problem guarantees that if a solution exists, it will be unique
 *
 * @param nums
 * @param val
 * @return
 */
int Solution::canCompleteCircuit(std::vector<int> &gas, std::vector<int> &cost)
{
	size_t	start = 0;
	size_t	n = gas.size();

	int	acc = 0;

	for (size_t curr = 0; curr < n * 2;) {
		size_t loc = curr % n;

		acc += gas[loc] - cost[loc];

		if (acc < 0) {
			start = curr + 1;
			acc = 0;
		}

		curr++;

		if (curr - start == n)
			return (int)(start % n);
	}

	return -1;
}
