#include <stddef.h>

#include "list.h"

#define STAT_LIST \
    /* Deaths */ \
    X(deaths_total, "Total deaths", "deaths") \
    X(deaths_fall_damage, "Deaths from fall damage", "deaths") \
    X(deaths_environmental_damage, "Deaths from environmental damage", "deaths") \
    X(deaths_smg_headshots, "Deaths from SMG headshots", "deaths") \
    X(deaths_smg, "Deaths from SMG", "deaths") \
    X(deaths_rifle_headshots, "Deaths from rifle headshots", "deaths") \
    X(deaths_rifle, "Deaths from rifle", "deaths") \
    X(deaths_shotgun_headshots, "Deaths from shotgun headshots", "deaths") \
    X(deaths_shotgun, "Deaths from shotgun", "deaths") \
    X(deaths_grenade, "Deaths from grenades", "deaths") \
    X(deaths_own_grenade, "Deaths from own grenades", "deaths") \
    X(deaths_melee, "Deaths from melee", "deaths") \
    X(deaths_friendly_fire, "Deaths from friendly fire", "deaths") \
    \
    /* Deaths by held weapon */ \
    X(deaths_holding_rifle, "Deaths while holding rifle", "deaths") \
    X(deaths_holding_smg, "Deaths while holding SMG", "deaths") \
    X(deaths_holding_shotgun, "Deaths while holding shotgun", "deaths") \
    \
    /* Kills */ \
    X(kills_total, "Total kills", "kills") \
    X(kills_smg_headshots, "SMG headshot kills", "kills") \
    X(kills_smg, "SMG kills", "kills") \
    X(kills_rifle_headshots, "Rifle headshot kills", "kills") \
    X(kills_rifle, "Rifle kills", "kills") \
    X(kills_shotgun_headshots, "Shotgun headshot kills", "kills") \
    X(kills_shotgun, "Shotgun kills", "kills") \
    X(kills_grenade, "Grenade kills", "kills") \
    X(kills_melee, "Melee kills", "kills") \
    \
    /* Weapon usage */ \
    X(rifle_reloads, "Rifle reloads", "weapons") \
    X(rifle_shots, "Rifle shots fired", "weapons") \
    X(smg_reloads, "SMG reloads", "weapons") \
    X(smg_shots, "SMG shots fired", "weapons") \
    X(shotgun_reloads, "Shotgun reloads", "weapons") \
    X(shotgun_shots, "Shotgun shots fired", "weapons") \
    X(grenades_thrown, "Grenades thrown", "weapons") \
    X(damage_total, "Total damage dealt", "weapons") \
    X(damage_grenade, "Grenade damage dealt", "weapons") \
    X(damage_melee, "Melee damage dealt", "weapons") \
    X(damage_rifle, "Rifle damage dealt", "weapons") \
    X(damage_smg, "SMG damage dealt", "weapons") \
    X(damage_shotgun, "Shotgun damage dealt", "weapons") \
    \
    /* Movement and building */ \
    X(steps, "Steps taken", "movement and building") \
    X(blocks_placed, "Blocks placed", "movement and building") \
    X(blocks_placed_in_tower_zone, "Blocks placed in tower zone", "movement and building") \
    X(blocks_broken, "Blocks broken", "movement and building") \
    X(blocks_broken_in_tower_zone, "Blocks broken in tower zone", "movement and building") \
    X(intels_captured, "Intels captured", "movement and building") \
    X(times_restocked_at_tent, "Times restocked at tent", "movement and building") \
    X(jumps, "Jumps", "movement and building") \
    \
    /* Playtime (seconds) */ \
    X(playtime, "Total playtime", "playtime") \
    X(team1_playtime, "Team 1 playtime", "playtime") \
    X(team2_playtime, "Team 2 playtime", "playtime") \
    X(spectator_playtime, "Spectator playtime", "playtime") \
    X(rifle_playtime, "Rifle playtime", "playtime") \
    X(smg_playtime, "SMG playtime", "playtime") \
    X(shotgun_playtime, "Shotgun playtime", "playtime") \
    \
    /* Match statistics */ \
    X(team1_wins, "Team 1 wins", "matches") \
    X(team2_wins, "Team 2 wins", "matches") \
    X(times_swapped_class, "Times swapped class", "matches") \
    X(times_swapped_team, "Times swapped team", "matches")


struct STATS {
    #define X(name, display, category) int name;
    STAT_LIST
    #undef X
};

extern struct STATS stats;

void set_stat(const char* name, int value);
int get_stat(const char* name);
void load_stats(void);
void save_stats(void);