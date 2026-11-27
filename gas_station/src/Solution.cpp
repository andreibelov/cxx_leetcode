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
	int total_gas_available = 0;
	int total_cost_needed = 0;

	for (int &station : gas)
		total_gas_available += station;

	for (int &stop : cost)
		total_cost_needed += stop;

	if (total_gas_available < total_cost_needed)
		return -1;

	size_t n = gas.size();

	for (size_t i = 0; i < n; ++i) {
		int acc = 0;
		size_t j = 0;

		while (j < n) {

			size_t curr = (i + j) % n;

			acc += gas[curr] - cost[curr];

			if (acc < 0)
				break;
			j++;
		}

		if (j == n)
			return (int)i;
	}

	return -1;
}
