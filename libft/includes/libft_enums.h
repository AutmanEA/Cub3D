/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_enums.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 10:18:23 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/02/26 13:22:39 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_ENUMS_H
# define LIBFT_ENUMS_H

/**
 * @brief
 *	free mode, use this in _fmode
functions to select which string you want to free()

FREE_S1/S2, free the 1st or 2nd string
in arguments. Other modes are FREE_ALL and NO_FREE
 */
enum e_fmode
{
	FREE_S1,
	FREE_S2,
	FREE_ALL,
	NO_FREE
};

#endif
