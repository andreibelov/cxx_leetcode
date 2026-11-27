/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Solution.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abelov <abelov@student.42london.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/19 01:24:06 by abelov            #+#    #+#             */
/*   Updated: 2025/09/19 01:24:06 by abelov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Solution.hpp"
#include <numeric>

/**
 * 322. Coin Change
 *
 * @param denoms
 * @param amount
 * @return
 */
int Solution::coinChange(std::vector<int>& coins, int amount)
{
	std::sort(coins.begin(), coins.end());
	int fewest = -1;

	struct Frame {
		int index;
		int amount;
		int count;
	};

	std::vector<Frame> stack = {
		{
		.index = (int)coins.size() - 1,
		.amount = amount,
		.count = 0,
		},
	};

	while (!stack.empty()) {
		Frame fr = stack.back();
		stack.pop_back();

		if (fr.amount == 0) {
			if (fewest == -1 || fr.count < fewest)
				fewest = fr.count;
			continue;
		}

		if (fr.amount < 0 || fr.index < 0)
			continue;

		const int largest = coins[fr.index];
		const int smallest = coins.front();

		const int lower = (fr.amount / largest) + static_cast<int>(fr.amount % largest != 0);
		const int upper = fr.amount / smallest;

		if (lower > upper) /* No possible combination */
			continue;

		if (fewest != -1 && fr.count >= fewest)
			continue;

		stack.push_back({
			.index = fr.index - 1,
			.amount = fr.amount,
			.count = fr.count
		});

		if (fr.amount >= coins[fr.index]) {
			stack.push_back({
				.index = fr.index,
				.amount = fr.amount - coins[fr.index],
				.count = fr.count + 1
			});
		}

	}

	return fewest;
}
