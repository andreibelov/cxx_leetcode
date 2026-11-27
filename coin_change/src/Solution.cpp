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
	int fewest = -1;

	struct Frame {
		int index;
		int amount;
		int count;
	};

	std::vector<Frame> stack;

	stack.push_back({
		.index = (int)coins.size() - 1,
		.amount = amount,
		.count = 0,
	});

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

		if (fewest != -1 && fr.count >= fewest)
			continue;

		stack.push_back({
			fr.index - 1,
			fr.amount,
			fr.count
		});

		if (fr.amount >= coins[fr.index]) {
			stack.push_back({
				fr.index,
				fr.amount - coins[fr.index],
				fr.count + 1
			});
		}

	}

	return fewest;
}
