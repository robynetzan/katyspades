#include <stddef.h>

#include "list.h"

extern struct STATS {
	int deaths_total;
	int deaths_fall_damage;
	int deaths_change_team;
	int deaths_change_class;
	int deaths_environmental_damage;
	int deaths_smg_headshots;
	int deaths_smg;
	int deaths_rifle_headshots;
	int deaths_rifle;
	int deaths_shotgun_headshots;
	int deaths_shotgun;
	int deaths_grenade;
	int deaths_own_grenade;
	int deaths_melee;
	int deaths_friendly_fire;

	int deaths_holding_rifle;
	int deaths_holding_smg;
	int deaths_holding_shotgun;

	int kills_total;
	int kills_smg_headshots;
	int kills_smg;
	int kills_rifle_headshots;
	int kills_rifle;
	int kills_shotgun_headshots;
	int kills_shotgun;
	int kills_grenade;
	int kills_melee;

	int rifle_reloads;
	int rifle_shots;
	int smg_reloads;
	int smg_shots;
	int shotgun_reloads;
	int shotgun_shots;

	int steps;
	int blocks_placed;
	int blocks_placed_in_tower_zone;
	int blocks_broken;
	int blocks_broken_in_tower_zone;
	int intels_captured;
	int times_restocked_at_tent;
	int jumps;
	int grenades_thrown;

	int playtime;
	int team1_playtime;
	int team2_playtime;
	int spectator_playtime;
	int rifle_playtime;
	int smg_playtime;
	int shotgun_playtime;

	int team1_wins;
	int team2_wins;
	int times_swapped_class;
	int times_swapped_team;
} stats;