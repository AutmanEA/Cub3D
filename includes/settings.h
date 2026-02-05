/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   settings.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 11:13:00 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/04/30 10:25:01 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SETTINGS_H
# define SETTINGS_H

/* base settings */

# define W_WIDTH	1280
# define W_HEIGHT	800
# define FOV		0.66
# define LIGHT_FOV	0.22
# define MOVESPEED	0.3

/* minimap */

# define BLOC_SIZE			12
# define W_WIDTH_MINIMAP	256
# define W_HEIGHT_MINIMAP	160
# define DRAW_X_MINIMAP		1034
	// (W_WIDTH - W_WIDTH_MINIMAP - 10)
# define DRAW_Y_MINIMAP		630
	// (W_HEIGHT - W_HEIGHT_MINIMAP - 10)
# define X_CENTER_MM		1162
	// (W_WIDTH - W_WIDTH_MINIMAP - 10) + (W_WIDTH_MINIMAP / 2)
# define Y_CENTER_MM		710
	// (W_HEIGHT - W_HEIGHT_MINIMAP - 10) + (W_HEIGHT_MINIMAP / 2)

# define SOUND_DETECT		48
	// LOC_SIZE * 4

/* colors */

# define C_BLACK	0x0
# define C_WHITE	0xffffff
# define C_BLUE		0x3333ff
# define C_RED		0xff3333
# define C_GREEN	0x33ff33
# define C_YELLOW	0xffff33
# define C_PURPLE	0xff33ff
# define C_CYAN		0x33ffff
# define C_GREY		0x555588
# define C_FLOOR_MM	0x555588
# define C_FLR_OLD	0x55d555
# define C_LIGHT_MM	0xffff99
# define C_VIEW_MM	0x444477
# define C_WALLS_MM	0x222244
# define C_WLL_OLD	0xa0a0a0

#endif
