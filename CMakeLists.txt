# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    CMakeLists.txt                                     :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: abelov <abelov@student.42london.com>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/26 12:58:14 by abelov            #+#    #+#              #
#    Updated: 2025/08/15 19:07:08 by abelov           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

cmake_minimum_required(VERSION 3.18)

include_directories(include)

set(CMAKE_CXX_COMPILER g++)
set(CMAKE_C_COMPILER gcc)
#set(CMAKE_CXX_COMPILER clang++)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(cxx_leetcode CXX C ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 23)

set(COMMON_LIBS
		m
		stdc++
)

set(COMMON_LDFLAGS
		-g3 -gdwarf-3
#		-Wl,--gc-sections -Wl,--print-gc-sections
#		-Wl,--unique=.text.*
#		-Wl,--unique=.rodata.*
#		-Wl,--unique=.data.*
        -fsanitize=address,undefined,bounds,alignment,object-size
		-fsanitize=shift,signed-integer-overflow,null,return
        -fsanitize=float-divide-by-zero,float-cast-overflow
)

set(COMMON_CXXFLAGS
		-x c++
        -Wall -Wextra -Werror
        -Wwrite-strings -Wnarrowing
        -Wno-error=unused-parameter
        -Wno-error=unused-variable
		-O0 -march=native
        -masm=att
		-fif-conversion -fif-conversion2
		-fno-guess-branch-probability # makes GCC treat the branch as unpredictable, which increases chances of cmov.
#		-ffunction-sections -fdata-sections
        -fno-omit-frame-pointer
        -fdwarf2-cfi-asm
        -fcf-protection=none
        -mmanual-endbr
        -g3 -gdwarf-3
        -fasynchronous-unwind-tables
        -fsanitize=address,undefined
		-fsanitize=float-divide-by-zero,float-cast-overflow
#		-fno-sanitize-recover=address
#		-fsanitize-undefined-trap-on-error
)

set(COMMON_CFLAGS
		-Wall -Wextra -Werror
		-Wwrite-strings -Wnarrowing
		-Wno-error=unused-parameter
		-Wno-error=unused-variable
		-Og -g3 -gdwarf-3
		-march=native
		-masm=intel
		-fif-conversion
		-fif-conversion2
		-fno-guess-branch-probability # makes GCC treat the branch as unpredictable, which increases chances of cmov.
		-fno-omit-frame-pointer
		-fdwarf2-cfi-asm
		-fcf-protection=none
		-mmanual-endbr
		-fasynchronous-unwind-tables
		-fsanitize=address,undefined
		-fsanitize=float-divide-by-zero,float-cast-overflow
		#		-fno-sanitize-recover=address
		#		-fsanitize-undefined-trap-on-error
)

add_subdirectory(valid_parentheses)
add_subdirectory(merge_sorted_array)
add_subdirectory(merge_two_sorted_lists)
add_subdirectory(lru_cache)
add_subdirectory(rotate_array)
add_subdirectory(remove_element)
add_subdirectory(remove_duplicates_from_sorted_array)
add_subdirectory(remove_duplicates_from_sorted_array_ii)
add_subdirectory(majority_element)
add_subdirectory(best_time_to_buy_and_sell_stock)
add_subdirectory(best_time_to_buy_and_sell_stock_ii)
add_subdirectory(best_time_to_buy_and_sell_stock_with_transact)
add_subdirectory(best_time_to_buy_and_sell_stock_iii)
add_subdirectory(jump_game)
add_subdirectory(game_of_life)
add_subdirectory(min_stack)
add_subdirectory(maximum_depth_of_binary_tree)
add_subdirectory(binary_tree_right_side_view)
add_subdirectory(generate_parentheses)
add_subdirectory(coin_change)
add_subdirectory(combination_sum)
add_subdirectory(combination_sum_ii)
add_subdirectory(reverse_words_in_a_string)
add_subdirectory(find_the_index_of_the_first_occurrence_in_a_s)
add_subdirectory(merge_k_sorted_lists)
add_subdirectory(jump_game_ii)
add_subdirectory(h_index)
add_subdirectory(insert_delete_getrandom_o1)
add_subdirectory(product_of_array_except_self)
add_subdirectory(roman_to_integer)
add_subdirectory(valid_palindrome)
add_subdirectory(linked_list_cycle)
add_subdirectory(find_the_duplicate_number)
add_subdirectory(linked_list_cycle_ii)
add_subdirectory(palindrome_partitioning)
add_subdirectory(gas_station)
