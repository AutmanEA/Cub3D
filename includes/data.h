/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 14:47:00 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/14 08:36:39 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATA_H
# define DATA_H

typedef struct s_pt
{
	int	x;
	int	y;
	int	err;
}	t_pt;

typedef struct s_dpt
{
	double	x;
	double	y;
}	t_dpt;

typedef struct s_param
{
	char	*no;
	char	*so;
	char	*we;
	char	*ea;
	int		rgb_f;
	int		rgb_c;
	char	pdir;
	double	deg;
	double	dir_x;
	double	dir_y;
	double	x;
	double	y;
	t_pt	ptplayer;
	char	**map;
	int		x_map;
	int		y_map;
	double	diag_r;
	double	diag_l;
	double	perp_wall_dist;
	double	wall_x;
}	t_param;

typedef struct s_keys
{
	int	w;
	int	a;
	int	s;
	int	d;
	int	right;
	int	left;
	int	shift;
	int	f;
}	t_keys;

typedef struct s_img
{
	void	*mlx_img;
	char	*addr;
	int		bpp;
	int		linelen;
	int		endian;
	int		width;
	int		height;
}	t_img;

typedef struct s_tex
{
	t_img	no;
	t_img	so;
	t_img	ea;
	t_img	we;
}	t_tex;

typedef struct s_data
{
	void	*mlx;
	void	*win;
	t_tex	tex;
	t_img	img;
	t_keys	keys;
	t_param	param;
}	t_data;

#endif
