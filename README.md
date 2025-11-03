[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/EvxoT0RF)
[![Open in Codespaces](https://classroom.github.com/assets/launch-codespace-2972f46106e565e64193e422d61a12cf1da4916b45550586e14ef0a7c637dd04.svg)](https://classroom.github.com/open-in-codespaces?assignment_repo_id=21053996)

# Dungeon Soul
 
 Authors: \<[Joshua Schumperli](https://github.com/jschu051)\>\<[Imran Chaudhery](https://github.com/chaudheryai)\>\<[Adam Schumperli](https://github.com/aschu042)\>\<[Darreck Craiu](https://github.com/darreckcraiu)\>

## Project Description
  *  Imran C: I love playing RPG’s I have been playing them my whole life. So I find it really enticing to be able to code with a team an RPG project.
  *  Adam S: I have always loved video games and in particular I have always been a fan of fantasy RPGs. I thought it would be a lot of fun to make my own fantasy RPG.
  *  Joshua S: I am very interested in game design and have a little experience with it so to me making a text-based one would be an interesting challenge.
  *  Darreck C: I like playing and developing video games and have made a couple very small-scoped games of my own. When it comes to software development, game development is the most interesting to me.
  
  *  Tools used: C++, GDB, Valgrind, Visual Studio Code.

  *  Input from the user will be taken in via entry of strings into the terminal by keyboard. The game will respond in the terminal to the user's inputs. The user will respond to prompts (i.e. "Go left (1)", "Go right (2)", "Enter name: ") by inputting the required character or string. Anything and everything that the user will draw information from and give information to will take place via text on the terminal.
 
Game features:
  - Game is a rougelike, meaning player death is permanent and losing requires starting from the beginning
  - Play the game through text prompts (explore, fight enemies, interact with objects etc.)
  - Randomness in encounters, enemies, stats, rooms, damage, events etc.
  - AI system for the enemies the player fights to make the game have some challenge
  - Player inventory system
  - Saving of permanent progress per computer (optional)
  - Game world will consist of the "World" which will consist of 5 "floor" which will each have many "rooms". These will all be hand made and the player will move throughout it by responding to prompts
  - The game elements witin each room will be random while the layout itself is static
  - The first floor is called the cave and has 6 different paths to follow, made up of 10 different random encounters and 6 set encounters
  - The second floor is called the forest and has 4 different paths to follow, made up of 8 different random encounters and 4 set encounters
  - The third floor is called the mountain and has 2 different paths to follow, made up of 7 different random encounters and 3 set encounters
  - The fourth floor is called the ruined battlefield and has 4 different paths to follow, made up of 8 different random encounters and 4 set encounters
  - The fifth and final floor is called the castle and only has 1 main path to follow, however it is split into 5 different distinct sections with the final section containing the final boss, among the sections there are 3 different random encounters and 1 set encounter each to a total of 15 different random encounters and 5 set encounters total
  - 21 different enemies which are split into 4 different "families" and the final boss enemies can attack other enemies that are not from the same family
  - Humaniod enemies: goblin, orc, ogre, troll, giant
  - Beast enemies: dire wolf, flame bear, venomous tiger, scapegoat, divine sheep
  - Undead enemies: zombie, spewer, exploder, lich, banshee
  - Golem enemies: earth golem, mini golem, lava golem, water golem, spirit golem
  - Final boss: THE KING
  - 10+ different items
  - The player starts with a small inventory but it can be upgraded to hold more items. The player is always able to wear four pieces of armor (a helmet, chestplate, leggings, and boot) weild one or two weapons (depending on if they are one or two handed weapons) and one accessory that gives a special boost. With upgrades a player can hold up to 3 accessories. Without upgrades the player can hold up to 5 non-equipped unique items, which can be upgraded to 7, 10, and eventually 15 non-equipped unique items. These items can be backup weapons/armor/accessories, materials to make/upgrade weapons/armor/accessories, or consumables like health potions or status ailment cures. The inventory is shown as a list with item name followed by quantity. EX: Health Potion x4
  - 4+ different player classes (different abilities and stats)
 > ## Phase II
 > In addition to completing the "User Interface Specification" and "Class Diagram" sections below, you will need to:
 > * Create an "Epic" (note) for each feature. Place these epics in the `Product Backlog` column
 > * Complete your first *sprint planning* meeting to plan out the next 7 days of work.``
 >   * Break down the "Epics" into smaller actionable user stories. Convert them into issues and assign them to team members. Place these in the `Sprint Backlog` column.
 >   * These cards should represent roughly 7 days worth of development time for your team. Then, once the sprint is over you should be repeating these steps to plan a new sprint, taking you until your second scrum meeting with the reader in phase III.
 > * Each team member needs to submit the Peer Evaluation Form on Canvas for this phase. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for phase  II, and a description of their contributions. Remember that each team member should submit the form individually.
 > * Schedule two check-ins using Calendly. Both time slots should be during your lab on week 6. Your entire team must be present for both check-ins.
 >   * The first check-in needs to be scheduled with your lab TA. During that meeting, you will discuss your project design/class diagram from phase II.
 >   * The second check-in should be scheduled with a reader. During that meeting you will discuss:
 >     * The tasks you are planning for the first sprint
 >     * How work will be divided between the team members
## User Interface Specification
 > Include a navigation diagram for your screens and the layout of each of those screens as desribed below. For all the layouts/diagrams, you can use any tool such as PowerPoint or a drawing program. (Specification requirement is adapted from the User Interface Design Document Template of CMSC 345 at the University of Maryland Global Campus)

### Navigation Diagram
> Draw a diagram illustrating how the user can navigate from one screen to another. Here is an [example](https://creately.com/diagram/example/ikfqudv82/user-navigation-diagram-classic?r=v). Nodes represent the different screens in your program and arrows represent the way to navigate from one screen to another. It can be useful to label each symbol that represents a screen so that you can reference the screens in the next section or the rest of the document if necessary. Give a brief description of what the diagram represents.
<img width="769" height="871" alt="UserInterfaceSpecifacation drawio" src="https://github.com/user-attachments/assets/fbecdb2d-8453-4ea8-ad3d-fc8360a95b47" />

### Screen Layouts
> Include the layout of each of your screens. The layout should describe the screen’s major components such as menus and prompts for user inputs and expected output, or any graphical user interface components if applicable (e.g. buttons, text boxes, etc). Explain what is on the layout, and the purpose of each menu item, button, etc. If many screens share the same layout, start by describing the general layout and then list the screens that will be using that layout and the differences between each of them.

# Dungeon Soul — UI & Flow (Prototype)

A terminal-style, turn-based dungeon crawler. This section documents the player-facing screens and the intended flow, plus brief notes on the purpose of each element.

## Table of Contents
- [Start / Overview](#start--overview)
- [How to Play (Detailed)](#how-to-play-detailed)
- [Choose Class](#choose-class)
- [Choose School](#choose-school)
- [Lore (Prologue)](#lore-prologue)
- [Confirm Entry](#confirm-entry)
- [Floor Navigation (Floor 1)](#floor-navigation-floor-1)
- [Encounter / Battle Prompt](#encounter--battle-prompt)
- [Battle](#battle)
- [Inventory](#inventory)
- [Character Sheet](#character-sheet)
- [Portal Guard (Boss Gate)](#portal-guard-boss-gate)
- [Game Over / Victory](#game-over--victory)

---

## Start / Overview

    ───────────────────────────────────────────────────────
     │Welcome to Dungeon Soul.
     │
     │Enter 0 to begin your journey.
     │
     │How to play (summary):
     │ • Turn-based battles; explore floors to reach the throne room.
     │ • Classes + Schools define your style (physical, magic, stealth…).
     │ • Manage stats, resistances, and items; prepare for bosses.
     │
     │Press [1] for full “How to Play” or choose another option below.
     ───────────────────────────────────────────────────────
     │ 0) Begin
     │ 1) How to Play (detailed)
     │ 2) Lore (prologue)
     │ 3) Quit
    ───────────────────────────────────────────────────────
     │ Input › _
    ───────────────────────────────────────────────────────

**Purpose of elements**
- **Begin (0):** Proceeds to Character Creation.  
- **How to Play (1):** Opens the detailed tutorial screen.  
- **Lore (2):** Opens the story prologue (can be skipped).  
- **Quit (3):** Exits the game.

---

## How to Play (Detailed)

    ──────────────────────────────────────────────────────
    │ How to Play (Detailed)
    │ • Stats: Health, Physical Def, Vigor, Magical Def, Magic Power,
    │   Immunity, Agility.
    │ • Specific stats feed main stats (e.g., Strength+Stamina = Vigor).
    │ • Damage = Base + Modifiers − Resistances.
    │ • Crits: chance from Dexterity; crit doubles post-calc damage.
    │ • Dodge: Full (Dex+Speed) small cap; Partial reduces damage by 20%.
    │ • Status (Poison/Paralysis/Sleep/Stat↓) and healing are fixed power.
    │ • Movement: choose directions; reach portals; fight bosses.
    │ • Inventory: limited slots; equip armor/weapons/accessory(ies).
    │
    │ Tip: Schools specialize your tools (e.g., fire/lightning vs water…).
    │ ───────────────────────────────────────────────────────
    │ 0) Back to Start
    │
    ───────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose:** Gives players actionable rules tied to your stat system.

---

## Choose Class

    ───────────────────────────────────────────────────────
    | Choose Your Character
    |
    │ Select your Class:
    │ 1) Swordsman – Strong single hits; balanced gear.
    │ 2) Mage       – Elemental casting; varied resistances.
    │ 3) Assassin   – Speed, crits, and status focus.
    │ 4) Tank       – High defenses, frontline control.
    │
    │ (You will pick a School next.)
    │ ───────────────────────────────────────────────────────
    │ 0) Back
    │
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose of elements**
- **List of Classes:** Explains role identity before narrowing to School.  
- **Back (0):** Returns to Start.

---

## Choose School

    If Swordsman
    1) School of Strength – Big single-hit damage (high Vigor).
    2) School of Agility  – Multi-hit strings (high Agility).
    3) School of Balance  – Mix of power and speed.
    0) Back

    If Mage
    1) Red & Purple  – Fire + Lightning.
    2) Blue & Brown  – Water + Earth.
    3) Change        – Wind + status/healing.
    0) Back

    If Assassin
    1) Unseen   – Extreme speed, early turn order.
    2) Unwanted – Status application specialist.
    3) Hatred   – High Dex: crit and dodge focus.
    0) Back

    If Tank
    1) Wall       – Physical defense specialist.
    2) Mysteries  – Elemental defense specialist.
    3) Protector  – Balanced defenses.
    0) Back

**Purpose of elements**
- **School List:** Locks in playstyle modifiers and starting kit.  
- **Back (0):** Returns to Class selection without penalty.

---

## Lore (Prologue)

    ───────────────────────────────────────────────────────
    |Lore (Prologue)
    │ [Story text… paginated if long.]
    │
    │ “Five floors divide the path to the throne. Families rival, yet all
    │ will heed the King’s call…”
    │
    │ Press [Enter] to continue pages.
    │ ───────────────────────────────────────────────────────
    │ 0) Back
    │
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose:** Delivers narrative context; no choices besides Back.

---

## Confirm Entry

    ┌──────────────────────────────────────────────────────
    | Confirm Entry to the Dungeon
    | ─────────────────────────────────────────────────────
    │ You have chosen:
    │   Class: Assassin
    │   School: Hatred
    │
    │ Enter the dungeon?
    │ ───────────────────────────────────────────────────────
    │ Y) Yes, begin Floor 1
    │ N) No, change my choices
    ├──────────────────────────────────────────────────────
    │ Input ›
    └──────────────────────────────────────────────────────

**Purpose**
- **Summary:** Shows final selections before committing.  
- **Y/N:** Prevents accidental entry; enables revising choices.

---

## Floor Navigation (Floor 1)

    ┌──────────────────────────────────────────────────────
    ├ Floor 1: Cave
    │ Seen Exits: N (Main Path), E (Side Path A), W (Side Path B)
    │
    │ Mini-Map (9×13) — @=You, .=Battle, M=Mini-boss, B=Boss
    │ _=Empty, N=NPC, T=Trap, #=Wall
    │
    │   x→   0 1 2 3 4 5 6 7 8 9 10 11 12
    │ y=0   # # # # # # B # # # #  #  #
    │ y=1   # # # # # # # # # # #  #  #
    │ y=2   # # # # # # . . . . M  #  #
    │ y=3   # # # T # # . . _ N #  #  #
    │ y=4   # # # T T # . . . . .  #  #
    │ y=5   # # M . . . . # # # #  #  #
    │ y=6   # # # # # # . . . M #  #  #
    │ y=7   # # # # # # @ . . . #  #  #      (Start at S → render as @)
    │ y=8   # # # # # # # # # # #  #  #
    │
    │ Status: HP 100 | Vigor 12 | PhysDef 8 | MagDef 6 | Agility 9
    │         Immunity 7 | Magic 5 | Inventory: 3/5
    │ ───────────────────────────────────────────────────────
    │ Movement:
    │  w) Go North (Main Path)   d) Go East (Side Path A)   a) Go West
    │  s) Go South
    │  0) Open Inventory         2) View Character (Stats)  3) Pause/Save
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose of elements**
- **Location/Exits:** Communicates navigable options.  
- **Mini-Map:** Textual map cues for terminal play.  
- **Status Line:** Quick HUD using aggregated stats.  
- **Movement Options:** Numbered/lettered to avoid conflicts.  
- **Inventory/Character:** Fast access to loadout and detailed stats.  
- **Pause:** Access to save/quit without losing progress.

---

## Encounter / Battle Prompt

    ┌────────────────────────────────────────────────────── Encounter!
    │ A Goblin ambushes you! (Humanoid family)
    │ Traits: High Agility; average defenses.
    │
    │ What will you do?
    │ ───────────────────────────────────────────────────────
    │ 1) Fight
    │ 2) Attempt to Flee (Agility check)
    │ 3) Use Item
    ├──────────────────────────────────────────────────────
    │ Input › _
    └─────────────────────────────────────────────────────

**Purpose:** Bridges exploration → combat; exposes family traits relevance.

---

## Battle

    ┌────────────────────────────────────────────────────── Battle
    │ Enemy: Goblin (Lv 3)  HP: 42/42  Family: Humanoid
    │ You : Assassin/Hatred (Lv 3)  HP: 76/90  MP: 20/20
    │ Combat Log:
    │ • Goblin darts forward! (Speed check)
    │ • You partially dodge. Damage reduced by 20%.
    │ Actions:
    │ 1) Attack (Slash)     2) Skill (Backstab)     3) Items
    │ 4) Defend (+PhysDef)  5) Special (Crit Focus) 6) Flee
    │ Notes: Crit chance from Dex; damage = base + mods − resistances.
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose of elements**
- **Enemy/Player lines:** Snapshot of key stats and resources.  
- **Combat Log:** Turn resolution order (important for Speed).  
- **Actions:** Core commands; names vary by class/school/gear.  
- **Notes:** Short reminders that reinforce mechanics.

---

## Inventory

    ┌────────────────────────────────────────────────────── Inventory (3/5)
    │ Armor: Helm [Iron] | Chest [Leather] | Legs [None] | Shoes [Cloth]
    │ Weapon(s): Dagger [Slash 10]
    │ Accessory(ies): 1/1 (Agility Charm +1)
    │ Items:
    │  1) Healing Potion (x2)
    │  2) Antidote (x1)
    │  3) Fire Shard (mat)
    │
    │ Rules: Full inventory blocks pickups; accessory swaps not allowed.
    │ ───────────────────────────────────────────────────────
    │ A) Use item   B) Equip/Unequip armor/weapon   0) Back
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose:** Enforces capacity rules; exposes equip slots and items.

---

## Character Sheet

    ┌────────────────────────────────────────────────────── Character Sheet
    │ Class/School: Assassin / Hatred     Level: 3
    │ Main Stats:
    │  • Health 90
    │  • Physical Def 8  (Pierce 5 | Blunt 6 | Slash 8)
    │  • Vigor 12        (Strength 7 | Stamina 17)
    │  • Magical Def 6   (Fire 4 | Water 5 | Earth 6 | Wind 5 | Lightning 4)
    │  • Magic Power 5   (FireAff 1 | WaterAff 1 | EarthAff 1 | WindAff 2 | LightningAff 0)
    │  • Immunity 7      (Poison 5 | Paralysis 4 | Sleep 5 | StatRes 4)
    │  • Agility 9       (Dex 8 | Speed 10)
    │
    │ Crit chance = ceil(Dex/10)%;
    │ Full Dodge = ceil((Dex+Speed)/100)%
    │ Partial Dodge = ceil((Dex + Speed/2)/10)%
    ───────────────────────────────────────────────────────
    │ 0) Back
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose:** Displays aggregated + specific stats exactly as per your system.

---

## Portal Guard (Boss Gate)

    ┌────────────────────────────────────────────────────── Portal to Floor 2
    │ A Boss blocks the portal.
    │
    │ Prepare?
    │ ───────────────────────────────────────────────────────
    │ 1) Fight Boss
    │ 2) Review Inventory
    │ 3) Review Character
    │ 0) Retreat
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose:** Gives a last prep checkpoint before boss fights.

---

## Game Over / Victory

    ┌────────────────────────────────────────────────────── Game Over
    │ You fall in the depths of the Dungeon.
    │ ───────────────────────────────────────────────────────
    │ 0) Return to Main Menu
    │ 1) Load Last Save
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

    ┌────────────────────────────────────────────────────── Victory!
    │ THE KING is defeated. Peace returns—for now.
    │ ───────────────────────────────────────────────────────
    │ 0) Return to Main Menu
    │ 1) New Game+
    ├──────────────────────────────────────────────────────
    │ Input › _
    └──────────────────────────────────────────────────────

**Purpose:** Clear endpoints with sensible next steps.

---

> **Tip:** If your README is getting long, wrap each major section in a collapsible block:
>
> ```html
> <details>
>   <summary>Start / Overview (click to expand)</summary>
> 
> <pre>
> ───────────────────────────────────────────────────────
>  │Welcome to Dungeon Soul.
>  ...
> </pre>
> 
> </details>
> ```


## Class Diagram
 > Include a **class diagram(s)** for your project and a **description** of the diagram(s). Your class diagram(s) should include all the main classes you plan for the project. This should be in sufficient detail that another group could pick up the project this point and successfully complete it. Use proper UML notation (as discussed in the course slides).
 
 > ## Phase III
 > You will need to schedule a check-in for the second scrum meeting with the same reader you had your first scrum meeting with (using Calendly). Your entire team must be present. This meeting will occur on week 8 during lab time.
 
 > BEFORE the meeting you should do the following:
 > * Update your class diagram from Phase II to include any feedback you received from your TA/grader.
 > * Considering the SOLID design principles, reflect back on your class diagram and think about how you can use the SOLID principles to improve your design. You should then update the README.md file by adding the following:
 >   * A new class diagram incorporating your changes after considering the SOLID principles.
 >   * For each update in your class diagram, you must explain in 3-4 sentences:
 >     * What SOLID principle(s) did you apply?
 >     * How did you apply it? i.e. describe the change.
 >     * How did this change help you write better code?
 > * Perform a new sprint plan like you did in Phase II.
 > * Make sure that your README file (and Project board) are up-to-date reflecting the current status of your project and the most recent class diagram. Previous versions of the README file should still be visible through your commit history.
>  * Each team member should also submit the Peer Evaluation Form on Canvas for phase III. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for phase III, and a description of their contributions. Remember that each team member should submit the form individually.
 
> During the meeting with your reader you will discuss: 
 > * How effective your last sprint was (each member should talk about what they did)
 > * Any tasks that did not get completed last sprint, and how you took them into consideration for this sprint
 > * Any bugs you've identified and created issues for during the sprint. Do you plan on fixing them in the next sprint or are they lower priority?
 > * What tasks you are planning for this next sprint.

 
 > ## Final deliverable
 > All group members will give a demo to the reader during lab time. ou should schedule your demo on Calendly with the same reader who took your second scrum meeting. The reader will check the demo and the project GitHub repository and ask a few questions to all the team members. 
 > Before the demo, you should do the following:
 > * Complete the sections below (i.e. Screenshots, Installation/Usage, Testing)
 > * Plan one more sprint (that you will not necessarily complete before the end of the quarter). Your In-progress and In-testing columns should be empty (you are not doing more work currently) but your TODO column should have a full sprint plan in it as you have done before. This should include any known bugs (there should be some) or new features you would like to add. These should appear as issues/cards on your Project board.
 > * Make sure your README file and Project board are up-to-date reflecting the current status of your project (e.g. any changes that you have made during the project such as changes to your class diagram). Previous versions should still be visible through your commit history.
>  * Each team member should also submit the Peer Evaluation Form on Canvas for this final phase. In this form, you need to fill in the names of all team members, the percentage of work contributed by each member for the final phase, and a description of their contributions. Remember that each team member should submit the form individually.
 
 ## Screenshots
 > Screenshots of the input/output after running your application
 ## Installation/Usage
 > Instructions on installing and running your application
 ## Testing
 > How was your project tested/validated? If you used CI, you should have a "build passing" badge in this README.
 
