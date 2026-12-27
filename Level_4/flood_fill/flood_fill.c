#include <stdlib.h>
#include <stdio.h>
#include "flood_fill.h"

void	fill(char **area, t_point size, t_point cur, char to_find)
{
	if (cur.x < 0 || cur.x >= size.x || cur.y < 0
		|| cur.y >= size.y || area[cur.y][cur.x] != to_find)
		return ;
	area[cur.y][cur.x] = 'F';
	fill(area, size, (t_point){cur.x - 1, cur.y}, to_find);
	fill(area, size, (t_point){cur.x + 1, cur.y}, to_find);
	fill(area, size, (t_point){cur.x, cur.y - 1}, to_find);
	fill(area, size, (t_point){cur.x, cur.y + 1}, to_find);
}

void	flood_fill(char **area, t_point size, t_point begin)
{
	fill(area, size, begin, area[begin.y][begin.x]);
}

char** make_area(char** zone, t_point size)
{
	char** new;

	new = malloc(sizeof(char*) * size.y);
	for (int i = 0; i < size.y; ++i)
	{
		new[i] = malloc(size.x + 1);
		for (int j = 0; j < size.x; ++j)
			new[i][j] = zone[i][j];
		new[i][size.x] = '\0';
	}
	return new;
}

int main(void)
{
	t_point size = {8, 5};
	char *zone[] = {
		"11111111",
		"10001001",
		"10010001",
		"10110001",
		"11100001",
	};

	char**  area = make_area(zone, size);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	printf("\n");

	t_point begin = {7, 4};
	flood_fill(area, size, begin);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	for (int i = 0; i < size.y; ++i)
		free(area[i]);
	free(area);
	return (0);
}

/*
expected output:

	FFFFFFFF
	F000F00F
	F00F000F
	F0FF000F
	FFF0000F
*/