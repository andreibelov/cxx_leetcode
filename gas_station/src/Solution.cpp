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
	int	start = 0;
	int	total = 0;
	int delta = 0;
	int	n = (int)gas.size();

	int	acc = 0;

	for (int i = 0; i < n; ++i) {

		delta = gas[i] - cost[i];

		total += delta;
		acc += delta;

		if (acc < 0) {
			start = i + 1;
			acc = 0;
		}
	}

	return (total < 0)
				? (-1)
				: start;
}

int Solution::canCompleteCircuit2(std::vector<int> &gas, std::vector<int> &cost)
{
	int start = 0;
	int delta = 0;
	int min_delta = 0;
	int n = (int)gas.size();

	for (int i = 0; i < n; ++i) {

		delta += gas[i] - cost[i];

		if (delta < min_delta) {
			min_delta = delta;
			start = i + 1;
		}
	}

	return (delta < 0)
				? (-1)
				: start;
}
