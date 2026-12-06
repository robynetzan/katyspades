#include <stddef.h>

#include "list.h"

#define STAT_LIST \
    /* Deaths */ \
    X(deaths_total, "Total Deaths", "Deaths") \
    X(deaths_fall_damage, "Deaths from fall damage", "Deaths") \
    X(deaths_environmental_damage, "Deaths from environmental damage", "Deaths") \
    X(deaths_smg_headshots, "Deaths from SMG headshots", "Deaths") \
    X(deaths_smg, "Deaths from SMG", "Deaths") \
    X(deaths_rifle_headshots, "Deaths from rifle headshots", "Deaths") \
    X(deaths_rifle, "Deaths from rifle", "Deaths") \
    X(deaths_shotgun_headshots, "Deaths from shotgun headshots", "Deaths") \
    X(deaths_shotgun, "Deaths from shotgun", "Deaths") \
    X(deaths_grenade, "Deaths from grenades", "Deaths") \
    X(deaths_own_grenade, "Deaths from own grenades", "Deaths") \
    X(deaths_melee, "Deaths from melee", "Deaths") \
    X(deaths_friendly_fire, "Deaths from friendly fire", "Deaths") \
    \
    /* Deaths by held weapon */ \
    X(deaths_holding_rifle, "Deaths while holding rifle", "Deaths") \
    X(deaths_holding_smg, "Deaths while holding SMG", "Deaths") \
    X(deaths_holding_shotgun, "Deaths while holding shotgun", "Deaths") \
    X(damage_fall, "Fall damage taken", "Deaths")\
    \
    /* Kills */ \
    X(kills_total, "Total kills", "Kills") \
    X(kills_smg_headshots, "SMG headshot kills", "Kills") \
    X(kills_smg, "SMG kills", "Kills") \
    X(kills_rifle_headshots, "Rifle headshot kills", "Kills") \
    X(kills_rifle, "Rifle kills", "Kills") \
    X(kills_shotgun_headshots, "Shotgun headshot kills", "Kills") \
    X(kills_shotgun, "Shotgun kills", "Kills") \
    X(kills_grenade, "Grenade kills", "Kills") \
    X(kills_melee, "Melee kills", "Kills") \
    \
    /* Weapon usage */ \
    X(rifle_reloads, "Rifle reloads", "Weapons") \
    X(rifle_shots, "Rifle shots fired", "Weapons") \
    X(smg_reloads, "SMG reloads", "Weapons") \
    X(smg_shots, "SMG shots fired", "Weapons") \
    X(shotgun_reloads, "Shotgun reloads", "Weapons") \
    X(shotgun_shots, "Shotgun shots fired", "Weapons") \
    X(grenades_thrown, "Grenades thrown", "Weapons") \
    X(damage_total, "Total damage dealt", "Weapons") \
    X(damage_grenade, "Grenade damage dealt", "Weapons") \
    X(damage_melee, "Melee damage dealt", "Weapons") \
    X(damage_rifle, "Rifle damage dealt", "Weapons") \
    X(damage_smg, "SMG damage dealt", "Weapons") \
    X(damage_shotgun, "Shotgun damage dealt", "Weapons") \
    \
    /* Movement and Building */ \
    X(steps, "Steps taken", "Movement and Building") \
    X(blocks_placed, "Blocks placed", "Movement and Building") \
    X(blocks_placed_in_tower_zone, "Blocks placed in tower zone", "Movement and Building") \
    X(blocks_broken, "Blocks broken", "Movement and Building") \
    X(blocks_broken_in_tower_zone, "Blocks broken in tower zone", "Movement and Building") \
    X(intels_picked_up, "Intels picked up", "Movement and Building") \
    X(intels_captured, "Intels captured", "Movement and Building") \
    X(times_restocked_at_tent, "Times restocked at tent", "Movement and Building") \
    X(jumps, "Jumps", "Movement and Building") \
    \
    /* Playtime (seconds) */ \
    X(playtime, "Total playtime", "Playtime") \
    X(team1_playtime, "Team 1 playtime", "Playtime") \
    X(team2_playtime, "Team 2 playtime", "Playtime") \
    X(spectator_playtime, "Spectator playtime", "Playtime") \
    X(rifle_playtime, "Rifle playtime", "Playtime") \
    X(smg_playtime, "SMG playtime", "Playtime") \
    X(shotgun_playtime, "Shotgun playtime", "Playtime") \
    \
    /* Match statistics */ \
    X(team1_wins, "Team 1 wins", "Matches") \
    X(team2_wins, "Team 2 wins", "Matches") \
    X(times_swapped_class, "Times swapped class", "Matches") \
    X(times_swapped_team, "Times swapped team", "Matches") \
    X(messages_sent_global, "Global chat messages sent", "Matches") \
    X(messages_sent_team, "Team chat messages sent", "Matches")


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
void add_to_stat(const char* name, int value);