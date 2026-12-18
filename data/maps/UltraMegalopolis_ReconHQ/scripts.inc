UltraMegalopolis_ReconHQ_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, UltraMegalopolis_ReconHQ_OnFrame
	.byte 0

UltraMegalopolis_ReconHQ_OnFrame:
	map_script_2 VAR_ULTRA_STORY, 6, UltraMegalopolis_ReconHQ_EventScript_Briefing
	.2byte 0

UltraMegalopolis_ReconHQ_EventScript_Briefing::
	lockall
	applymovement LOCALID_PLAYER, UltraMegalopolis_ReconHQ_Movement_Up3
	waitmovement 0
	msgbox UltraMegalopolis_ReconHQ_Text_Zossie1, MSGBOX_DEFAULT
	setflag FLAG_SYS_POKEDEX_GET
	special SetUnlockedPokedexFlags
	special EnableNationalPokedex
	playfanfare MUS_OBTAIN_ITEM
	message UltraMegalopolis_ReconHQ_Text_GotDex
	waitmessage
	waitfanfare
	msgbox UltraMegalopolis_ReconHQ_Text_Zossie2, MSGBOX_DEFAULT
	givemon SPECIES_POIPOLE, 5
	playfanfare MUS_OBTAIN_ITEM
	message UltraMegalopolis_ReconHQ_Text_GotPoipole
	waitmessage
	waitfanfare
	msgbox UltraMegalopolis_ReconHQ_Text_Zossie3, MSGBOX_DEFAULT
	giveitem ITEM_POKE_BALL, 5
	msgbox UltraMegalopolis_ReconHQ_Text_Zossie4, MSGBOX_DEFAULT
	setvar VAR_ULTRA_STORY, 7
	releaseall
	end

UltraMegalopolis_ReconHQ_EventScript_Desk::
	lock
	faceplayer
	goto_if_ge VAR_ULTRA_STORY, 7, UltraMegalopolis_ReconHQ_EventScript_DeskLater
	msgbox UltraMegalopolis_ReconHQ_Text_DeskEarly, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_ReconHQ_EventScript_DeskLater::
	msgbox UltraMegalopolis_ReconHQ_Text_DeskLater, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_ReconHQ_EventScript_Guard::
	msgbox UltraMegalopolis_ReconHQ_Text_Guard, MSGBOX_NPC
	end

UltraMegalopolis_ReconHQ_Movement_Up3:
	walk_up
	walk_up
	walk_up
	step_end

UltraMegalopolis_ReconHQ_Text_Zossie1:
	.string "ZOSSIE: {PLAYER}! You passed!\n"
	.string "DULSE radioed in.\p"
	.string "A wild creature slipped through\n"
	.string "the gate during the blackout,\l"
	.string "and a recruit fought it off?\p"
	.string "That's going in the report!\p"
	.string "Here. Every Recon member carries\n"
	.string "one of these.$"

UltraMegalopolis_ReconHQ_Text_GotDex:
	.string "{PLAYER} received the ULTRA DEX!$"

UltraMegalopolis_ReconHQ_Text_Zossie2:
	.string "ZOSSIE: It records every POKéMON\n"
	.string "you find, on any world.\p"
	.string "And... one more thing.\p"
	.string "This little one has been hanging\n"
	.string "around the lab for weeks. It keeps\l"
	.string "trying to follow recruits home.\p"
	.string "I think it picked you.$"

UltraMegalopolis_ReconHQ_Text_GotPoipole:
	.string "{PLAYER} received POIPOLE!$"

UltraMegalopolis_ReconHQ_Text_Zossie3:
	.string "ZOSSIE: Treat it well. Ultra\n"
	.string "Beasts are rare, even here.\p"
	.string "You'll need these too.$"

UltraMegalopolis_ReconHQ_Text_Zossie4:
	.string "ZOSSIE: Practice catching in LUMA'S\n"
	.string "BIODOME. Show the keeper your\l"
	.string "partner and he'll let you in.\p"
	.string "Then, your first deployment.\p"
	.string "The rift is opening onto worlds\n"
	.string "we've never mapped. Each one is\l"
	.string "guarded by a WARDEN.\p"
	.string "Prove yourself to all of them,\n"
	.string "and maybe... we find our light.$"

UltraMegalopolis_ReconHQ_Text_DeskEarly:
	.string "Welcome to Ultra Recon HQ.\p"
	.string "Briefings resume after the\n"
	.string "blackout drill. Report to the\l"
	.string "SPIRE DECK until then.$"

UltraMegalopolis_ReconHQ_Text_DeskLater:
	.string "ZOSSIE: Biodome first, then the\n"
	.string "gate. Go get 'em, {PLAYER}!$"

UltraMegalopolis_ReconHQ_Text_Guard:
	.string "Upper floors are sealed.\p"
	.string "Clearance comes from the top.\n"
	.string "Don't ask me whose top.$"
