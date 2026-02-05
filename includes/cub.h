/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cub.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 14:10:48 by ael-atmi          #+#    #+#             */
/*   Updated: 2025/05/16 08:52:01 by ael-atmi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CUB_H
# define CUB_H

# include <X11/keysym.h>
# include <X11/X.h>
# include <data.h>
# include <settings.h>
# include "../libft/includes/libft.h"
# include "../minilibx-linux/mlx.h"
# include <fcntl.h>
# include <stdio.h>
# include <math.h>

//?	Parsing
int		cub_parsing(char *av, t_param *param);
int		get_color(int *color, char *line);
int		get_params(int fd, t_param *param);
int		check_map(t_param *param);

//* Parsing utils
void	free_and_gnl(char **line, int fd);
int		end_gnl(char **line, int fd);
int		trim_and_return(char **path, char *line);
void	init_param(t_param *param);
void	*del_mult_and_return(char **new_map, char **map);

//? Events
void	init_keys(t_data *data);
int		close_w(t_data *data);
int		keypress_events(int key, t_data *data);
int		keyrelease_events(int key, t_data *data);

//? Character
int		movements(t_data *data);

//? Render

//* Walls
t_dpt	set_plane(t_data *data);
t_dpt	set_delta_dist(t_dpt ray_dir);
t_dpt	set_side_dist(t_data *data,
			t_dpt ray_dir, t_dpt delta_dist, t_pt *step);
int		set_wall_side(double ray, int val1, int val2);
int		set_side(t_data *data,
			t_dpt delta_ray[2], t_dpt *side_dist, t_pt step);
void	render_walls(t_data *data);

//* Minimap
void	draw_cubes(t_data *data, int x, int y, int color);
void	draw_minimap(t_data *data);
void	draw_view(t_data *data, double fov, int color);
void	draw_player_base(t_data *data);
void	draw_player_arrow(t_data *data, int pos, int size, int correction);
t_pt	ray_casting(t_data *data, int dir_x, int dir_y, int color);
int		render_minimap(t_data *data);

//* Background
void	render_background(t_data *data);

int		render(t_data *data);

//?	Utils
void	free_data(t_data *data);
void	get_player_pos(int *posx, int *posy, t_param *param);
double	deg_to_rad(double deg);
void	draw_pxl(t_img *img, int x, int y, int color);
void	draw_pxl_minimap(t_img *img, int x, int y, int color);
void	draw_texture(int x, int line_height, int side, t_data *data);

#endif
