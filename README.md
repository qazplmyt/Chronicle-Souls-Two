# Chronicle Souls Two
Chronicle Souls Two is a rebalancing mod for the fanmade PC port of Dark Chronicle/Dark Cloud 2. The goal is to rework the game's mechanics to make combat less cheesy and have the different weapons and characters lean into different roles to make combat more engaging without creating a grindy or repetitive experience.

**This is a work in progress and has only been updated up to the end of Chapter 1.**

## Installation
Download the [Chronicle Two PC Port](https://github.com/TheMoonPeople/ChronicleTwo) and follow the installation instructions. This will require installing Docker, Powershell, etc.

After you've gotten the game to work, download the files here, copy the "port" folder, and overwrite the "port" folder in the PC port. Then just run "Run.bat" to recompile and start up the game.


# Features

![Screenshot of the expert mode setting.](images/expert_mode.png)

## Difficulties
There are two difficulties. The default difficulty is intended to be harder than the original game, but should still be fairly beatable with minimal knowledge of the game.

Expert Mode is the difficulty the mod is balanced around and is designed to be frustratingly difficult. Enemies have 33% more HP, 33% more defense, and 100% more attack compared to the default difficulty. Missing a perfect guard also reduces damage taken by only 50% instead of 80%.

## Gatekey Holders
Instead of gatekey holders being simply another basic enemy, they've been given 6x HP, 2x break gauge, 1.5x attack, 1.2x defense, but also double the break status time. To compensate for their difficulty, they also drop 10x exp and money!

## Breaking
The anger mechanic has been replaced with a "Break" mechanic. Attacks that deal damage will lower the new "Break" bar. Depleting it sets the enemy in "Break" status which reduces defense to 0.

The stun mechanic has also been reworked to take advantage of this. In Dark Cloud 2, enemies will get stunned if you hit them with a melee attack enough times. This has been changed so that an enemy needs to be under "Break" status to be stunned.

![Screenshot of Max fighting a sewer rat, but instead of the usual anger counter, there's a blue bar below the health bar.](images/break_gauge.png)

## Perfect Guarding
Originally, guarding reduces all damage to 0 unless it had a piercing effect. To make guarding more impactful, when you guard, you will flash yellow and have a half-second "Perfect Guard" window where attacks deal 0 damage. Getting hit while perfect guarding also inflicts a 2-4 second status where enemies' break gauges go down faster.

Guarding but missing this window causes you to take 20% of the original damage on normal difficulty, or 50% on expert difficulty.

## Stats Rework
The original stats had 8 "Elemental" stats which all do the same thing. To make building weapons more impactful and have the different weapon types be more than just stat sticks, Beast, Scale, Smash, and Exorcism have all been revamped to have unique effects.

### Smash -> Defense Ignore
Every 6 points of smash now ignores 1 point of defense. This is an important stat for bypass the enemies's significantly higher defense values outside of break status.

### Exorcism -> Burst
During "Break" status, every enemy takes 3.3% extra damage per point of Exorcism.

### Beast -> Counter
After a perfect guard, enemies will take an additional 1 point from their break guage per 15 points of beast.

### Scale -> Stagger
Enemies take an additional +1 *base* damage to their break gauge per 30 points of scale. Unlike Beast, this is affected by other multiplier effects such as weapon effectiveness, ranged distance, etc.

## Weapon reworks
Max's guns and Monica's magic have their ranges cut in half to force players into closer quarters.

To compensate for the reduced range, guns and magic now stun enemies  similar to melee attacks, though be warned, not all enemies can be stunned with guns or magic!

Spectrumizing weapons that are +5 or higher now give only 5% stats per weapon level. This means a +5 weapon gives 25% of their stats when spectrumized. Attack still has a similar mechanic where you will gain up to the original weapon's attack, but only 10% of every point after. This has been reduced to only check 10% of the weapon's current attack per level.

Melee and ranged weapons now *always* share exp. This is to encourage players to use both ranged and melee weapons everywhere without worrying about which weapon they need to feed exp into.

The penalty for weapons breaking has been removed. The penalty was just too annoying to deal with on top of all the extra features making the game harder.

## Monster Transformation
Monster Transformations have their base stats and attack growth adjusted.

Instead of the asinine system where monsters start with pathetically low stats and scale to 3x attack at level 99, monsters start with higher base attack values that are intended to be viable the earliest moment they are obtainable (these have not been properly tested yet, but the earliest badges are now perfectly capable of fighting against the base game's enemies in chapter 3).

Instead of scaling based on their base stats, all monsters gain +2 attack per level.

Instead of the exp requirements per level going up by 100 per level and an additional 25 per level after 50, exp requirements go up by a flat 25 per level.

Every level, monsters gain +1 transformation point.

Monster levels have been uncapped to 9999 just because why not.

Monster Transforms now use the badge meter as their HP. To compensate for the fact that you now have up to 10 extra playable characters, their defense values are low for characters that can't guard and have clunky kits.

The Bomberhead's explosion has been changed to deal damage equal to 90% of Monica's HP + the bomberhead's attack. The effect has (hopefully) been fixed to count as monster damage and NOT item damage.

## Miscellaneous Changes
Enemies no longer have a random chance of guarding.

The Dark Coin's effect has been reworked. Instead of dealing double damage but taking damage with every attack, you now deal double damage *while at 20% or less HP*.

The Bullseye Coin's effect has been slightly improved from a 10% chance of dealing 80% extra damage to a 10% of dealing 100% extra damage.

Moon Flower Palace and the future are accessible in Chapter 8.

#### Villagers
Having Blinkhorn in the party now makes you run 40% faster.

Julia also has Lin's effect of giving Monica's armband an additional spectrumization point + 1 random element.

Claire's ability now reduces the enemy's break gauge by 20% instead.

#### Quality of Life Changes
ABS, gilda, and items now have "infinite" range. Run away as far away as you'd like!

Pau's effect of making the gatekey holder blink on the map is also now a default mechanic, so you always know if an enemy is the gatekey holder or not.