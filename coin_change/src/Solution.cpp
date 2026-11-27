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
#include <climits>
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
	return _coinChangeExplicitStack(coins, amount);
}

int Solution::_coinChangeExplicitStack(std::vector<int>& coins, int amount)
{
	std::sort(coins.begin(), coins.end());
	int fewest = INT_MAX;

	struct Frame {
		int index;
		int amount;
		int count;
	};

	std::vector<std::vector<int>> visited(
		coins.size(),
		std::vector<int>(amount + 1, INT_MAX)
	);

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
			fewest = std::min(fewest, fr.count);
			continue;
		}

		if (fr.amount < 0 || fr.index < 0)
			continue;

		const int largest = coins[fr.index];
		const int smallest = coins.front();

		const int lower = (fr.amount / largest) + static_cast<int>(fr.amount % largest != 0);
		const int upper = fr.amount / smallest;

		if (lower > upper) /* no combination possible */
			continue;

		if (fr.count + lower >= fewest)
			continue;

		/* dominance pruning */
		int& previous = visited[fr.index][fr.amount];

		if (previous <= fr.count)
			continue;

		previous = fr.count;

		stack.push_back({
			.index = fr.index - 1,
			.amount = fr.amount,
			.count = fr.count
		});

		if (fr.amount >= largest) {
			stack.push_back({
				fr.index,
				fr.amount - largest,
				fr.count + 1
			});
		}

	}

	return fewest == INT_MAX
				? (-1)
				: fewest;
}
