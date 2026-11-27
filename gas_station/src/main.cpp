/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abelov <abelov@student.42london.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 23:24:03 by abelov            #+#    #+#             */
/*   Updated: 2026/05/20 23:24:03 by abelov           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Solution.hpp"
#include "leetcode_150.hpp"

using Input = struct s_input
{
	std::vector<int>	gas;
	std::vector<int>	cost;
	int					expected;
};

int ft_do_test(Input &input)
{
	int result = 0;
	bool check_val = false;

	Solution sol;
	result = sol.canCompleteCircuit(input.gas, input.cost);
	check_val = (result == input.expected);
	if (!check_val) {
		std::cout << "got [\"" << result << "\"] whilst [\"" << input.expected
				  << "\"] was to be expected" << std::endl;
	}
	check(check_val);
	return (0);
}

int main()
{
	auto	inputs = std::to_array<Input>(
	{
		{
			.gas = {1,2,3,4,5},
			.cost = {3,4,5,1,2},
			.expected = 3
		},
		{
			.gas = {2,3,4},
			.cost = {3,4,3},
			.expected = -1
		},
	});

	for (Input& test: inputs)
		ft_do_test(test);

	return (EXIT_SUCCESS);
}
