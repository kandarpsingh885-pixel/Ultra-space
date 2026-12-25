UltraMegalopolis_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, UltraMegalopolis_OnFrame
	.byte 0

UltraMegalopolis_OnFrame:
	map_script_2 VAR_ULTRA_STORY, 3, UltraMegalopolis_EventScript_Emerge
	map_script_2 VAR_ULTRA_STORY, 7, UltraMegalopolis_EventScript_AfterRift
	.2byte 0

@ ---------------- Blackout drill (darkness circle until power is restored)
UltraMegalopolis_EventScript_DrillPanel::
	lockall
	goto_if_set FLAG_ULTRA_BLACKOUT_DRILL_DONE, UltraMegalopolis_EventScript_DrillPanelDone
	goto_if_lt VAR_ULTRA_STORY, 7, UltraMegalopolis_EventScript_DrillPanelLocked
	msgbox UltraMegalopolis_Text_DrillPanel, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, UltraMegalopolis_EventScript_DrillPanelEnd
	setflag FLAG_ULTRA_BLACKOUT_DRILL_DONE
	msgbox UltraMegalopolis_Text_PowerRestored, MSGBOX_DEFAULT
	closemessage
	warp MAP_ULTRA_MEGALOPOLIS, 20, 14
	waitstate
	releaseall
	end

UltraMegalopolis_EventScript_DrillPanelLocked::
	msgbox UltraMegalopolis_Text_DrillPanelLocked, MSGBOX_DEFAULT
	releaseall
	end

UltraMegalopolis_EventScript_DrillPanelDone::
	msgbox UltraMegalopolis_Text_DrillPanelDone, MSGBOX_DEFAULT
UltraMegalopolis_EventScript_DrillPanelEnd::
	releaseall
	end

@ ---------------- OPENING: something comes through the rift
UltraMegalopolis_EventScript_RiftEvent::
	lockall
	applymovement LOCALID_PLAYER, UltraMegalopolis_Movement_PlayerUp2
	waitmovement 0
	applymovement LOCALID_PLAYER, UltraMegalopolis_Movement_FaceLeft
	waitmovement 0
	msgbox UltraMegalopolis_Text_DulseExamDone, MSGBOX_DEFAULT
	closemessage
	playse SE_THUNDER
	waitse
	msgbox UltraMegalopolis_Text_RiftFlare, MSGBOX_DEFAULT
	closemessage
	playmoncry SPECIES_ELGYEM, CRY_MODE_NORMAL
	waitmoncry
	msgbox UltraMegalopolis_Text_SomethingThere, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_DULSE, UltraMegalopolis_Movement_Exclaim
	waitmovement 0
	applymovement LOCALID_PLAYER, UltraMegalopolis_Movement_FaceLeft
	waitmovement 0
	msgbox UltraMegalopolis_Text_DulseRiftFight, MSGBOX_DEFAULT
	closemessage
	setwildbattle SPECIES_SOLOSIS, 6
	dowildbattle
	msgbox UltraMegalopolis_Text_DulseAfterBattle, MSGBOX_DEFAULT
	special HealPlayerParty
	setflag FLAG_ULTRA_BLACKOUT_DRILL_DONE
	setvar VAR_ULTRA_STORY, 7
	msgbox UltraMegalopolis_Text_DulsePower, MSGBOX_DEFAULT
	closemessage
	warp MAP_ULTRA_MEGALOPOLIS, 20, 14
	waitstate
	releaseall
	end

UltraMegalopolis_EventScript_AfterRift::
	lockall
	applymovement LOCALID_DULSE, UltraMegalopolis_Movement_Exclaim
	waitmovement 0
	msgbox UltraMegalopolis_Text_DulseReport, MSGBOX_DEFAULT
	setvar VAR_ULTRA_STORY, 8
	releaseall
	end

UltraMegalopolis_EventScript_Dulse::
	lock
	faceplayer
	goto_if_ge VAR_ULTRA_STORY, 9, UltraMegalopolis_EventScript_DulseLater
	goto_if_lt VAR_ULTRA_STORY, 7, UltraMegalopolis_EventScript_DulseExam
	msgbox UltraMegalopolis_Text_DulseReport, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_DulseExam::
	msgbox UltraMegalopolis_Text_DulseExamReminder, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_DulseLater::
	msgbox UltraMegalopolis_Text_DulseLater, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_Movement_PlayerUp2:
	walk_up
	walk_up
	step_end

UltraMegalopolis_Movement_FaceLeft:
	face_left
	step_end

UltraMegalopolis_Movement_Exclaim:
	emote_exclamation_mark
	step_end

@ ---------------- OPENING: the Recon exam (3 relays at the district gates)
UltraMegalopolis_EventScript_ExamBriefing::
	lockall
	applymovement LOCALID_PLAYER, UltraMegalopolis_Movement_PlayerUp2
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_DULSE, UltraMegalopolis_Movement_Exclaim
	waitmovement 0
	applymovement LOCALID_PLAYER, UltraMegalopolis_Movement_FaceLeft
	waitmovement 0
	msgbox UltraMegalopolis_Text_DulseBriefing, MSGBOX_DEFAULT
	setvar VAR_ULTRA_STORY, 5
	releaseall
	end

UltraMegalopolis_EventScript_RelayWest::
	lockall
	goto_if_set FLAG_ULTRA_RELAY_WEST, UltraMegalopolis_EventScript_RelayAlready
	msgbox UltraMegalopolis_Text_RelayWest, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, UltraMegalopolis_EventScript_RelayLeave
	playse SE_SWITCH
	waitse
	setflag FLAG_ULTRA_RELAY_WEST
	msgbox UltraMegalopolis_Text_RelayWestOn, MSGBOX_DEFAULT
	goto UltraMegalopolis_EventScript_RelayCheck

UltraMegalopolis_EventScript_RelayEast::
	lockall
	goto_if_set FLAG_ULTRA_RELAY_EAST, UltraMegalopolis_EventScript_RelayAlready
	msgbox UltraMegalopolis_Text_RelayEast, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, UltraMegalopolis_EventScript_RelayLeave
	playse SE_SWITCH
	waitse
	setflag FLAG_ULTRA_RELAY_EAST
	msgbox UltraMegalopolis_Text_RelayEastOn, MSGBOX_DEFAULT
	goto UltraMegalopolis_EventScript_RelayCheck

UltraMegalopolis_EventScript_RelaySouth::
	lockall
	goto_if_unset FLAG_ULTRA_NOVA_GONE, UltraMegalopolis_EventScript_NovaBattle
	goto_if_set FLAG_ULTRA_RELAY_SOUTH, UltraMegalopolis_EventScript_RelayAlready
	msgbox UltraMegalopolis_Text_RelaySouth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, UltraMegalopolis_EventScript_RelayLeave
	playse SE_SWITCH
	waitse
	setflag FLAG_ULTRA_RELAY_SOUTH
	msgbox UltraMegalopolis_Text_RelaySouthOn, MSGBOX_DEFAULT
	goto UltraMegalopolis_EventScript_RelayCheck

UltraMegalopolis_EventScript_RelayCheck::
	goto_if_unset FLAG_ULTRA_RELAY_WEST, UltraMegalopolis_EventScript_RelayMore
	goto_if_unset FLAG_ULTRA_RELAY_SOUTH, UltraMegalopolis_EventScript_RelayMore
	playse SE_SUCCESS
	waitse
	msgbox UltraMegalopolis_Text_RelaysAll, MSGBOX_DEFAULT
	setvar VAR_ULTRA_STORY, 6
	releaseall
	end

UltraMegalopolis_EventScript_RelayMore::
	msgbox UltraMegalopolis_Text_RelayMore, MSGBOX_DEFAULT
	releaseall
	end

UltraMegalopolis_EventScript_RelayAlready::
	msgbox UltraMegalopolis_Text_RelayAlready, MSGBOX_DEFAULT
	releaseall
	end

UltraMegalopolis_EventScript_RelayLeave::
	releaseall
	end

@ ---------------- People caught in the dark
UltraMegalopolis_EventScript_LostGirl::
	lock
	faceplayer
	goto_if_set FLAG_ULTRA_BLACKOUT_DRILL_DONE, UltraMegalopolis_EventScript_LostGirlLit
	msgbox UltraMegalopolis_Text_LostGirl, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_LostGirlLit::
	msgbox UltraMegalopolis_Text_LostGirlLit, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_RationWoman::
	lock
	faceplayer
	goto_if_set FLAG_ULTRA_BLACKOUT_DRILL_DONE, UltraMegalopolis_EventScript_RationWomanLit
	msgbox UltraMegalopolis_Text_RationWoman, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_RationWomanLit::
	msgbox UltraMegalopolis_Text_RationWomanLit, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_WestOldMan::
	lock
	faceplayer
	goto_if_set FLAG_ULTRA_BLACKOUT_DRILL_DONE, UltraMegalopolis_EventScript_WestOldManLit
	msgbox UltraMegalopolis_Text_WestOldMan, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_WestOldManLit::
	msgbox UltraMegalopolis_Text_WestOldManLit, MSGBOX_DEFAULT
	release
	end

@ ---------------- OPENING: out of the hatch
UltraMegalopolis_EventScript_Emerge::
	lockall
	msgbox UltraMegalopolis_Text_Hatch, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, UltraMegalopolis_Movement_FaceDownP
	waitmovement 0
	applymovement LOCALID_ULTRA_SHADOW, UltraMegalopolis_Movement_Exclaim
	waitmovement 0
	msgbox UltraMegalopolis_Text_ShadowHatch, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_ULTRA_SHADOW
	setflag FLAG_ULTRA_SHADOW_SEEN
	fadescreen FADE_FROM_BLACK
	playse SE_PIN
	msgbox UltraMegalopolis_Text_DulseRadio, MSGBOX_DEFAULT
	setvar VAR_ULTRA_STORY, 4
	releaseall
	end

UltraMegalopolis_Movement_FaceDownP:
	face_down
	step_end

@ ---------------- OPENING: the rival recruit at the SOUTH gate
UltraMegalopolis_EventScript_Nova::
	lockall
	goto_if_lt VAR_ULTRA_STORY, 5, UltraMegalopolis_EventScript_NovaEarly
	goto UltraMegalopolis_EventScript_NovaBattle

UltraMegalopolis_EventScript_NovaEarly::
	faceplayer
	msgbox UltraMegalopolis_Text_NovaEarly, MSGBOX_DEFAULT
	releaseall
	end

UltraMegalopolis_EventScript_NovaBattle::
	applymovement LOCALID_NOVA, UltraMegalopolis_Movement_Exclaim
	waitmovement 0
	msgbox UltraMegalopolis_Text_NovaIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_MAY_ROUTE_103_MUDKIP, UltraMegalopolis_Text_NovaDefeat
	special HealPlayerParty
	msgbox UltraMegalopolis_Text_NovaAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_NOVA, UltraMegalopolis_Movement_NovaLeave
	waitmovement 0
	removeobject LOCALID_NOVA
	setflag FLAG_ULTRA_NOVA_GONE
	releaseall
	end

UltraMegalopolis_Movement_NovaLeave:
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_up
	walk_fast_up
	step_end

@ ---------------- Sealed districts
UltraMegalopolis_EventScript_SealedWest::
	goto_if_eq VAR_ULTRA_STORY, 5, UltraMegalopolis_EventScript_RelayWest
	msgbox UltraMegalopolis_Text_SealedWest, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_SealedEast::
	msgbox UltraMegalopolis_Text_SealedEast, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_SealedSouth::
	goto_if_eq VAR_ULTRA_STORY, 5, UltraMegalopolis_EventScript_RelaySouth
	msgbox UltraMegalopolis_Text_SealedSouth, MSGBOX_SIGN
	end

@ ---------------- Mysteries
UltraMegalopolis_EventScript_MissingPoster::
	msgbox UltraMegalopolis_Text_MissingPoster, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_Graffiti::
	msgbox UltraMegalopolis_Text_Graffiti, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_Crack::
	msgbox UltraMegalopolis_Text_Crack, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_Monument::
	msgbox UltraMegalopolis_Text_Monument, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_BiodomeSign::
	msgbox UltraMegalopolis_Text_BiodomeSign, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_ReconHQTerminal::
	msgbox UltraMegalopolis_Text_ReconHQTerminal, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_ApartmentTerminal::
	msgbox UltraMegalopolis_Text_ApartmentTerminal, MSGBOX_SIGN
	end

@ ---------------- Luma's Biodome keeper (lets you in once you have a partner Pokemon)
UltraMegalopolis_EventScript_BiodomeKeeper::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEMON_GET, UltraMegalopolis_EventScript_BiodomeKeeperOpen
	msgbox UltraMegalopolis_Text_BiodomeKeeperNo, MSGBOX_DEFAULT
	release
	end

UltraMegalopolis_EventScript_BiodomeKeeperOpen::
	msgbox UltraMegalopolis_Text_BiodomeKeeperYes, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BIODOME_KEEPER, UltraMegalopolis_Movement_KeeperStepIn
	waitmovement 0
	removeobject LOCALID_BIODOME_KEEPER
	setflag FLAG_ULTRA_BIODOME_OPEN
	release
	end

UltraMegalopolis_Movement_KeeperStepIn:
	walk_left
	walk_up
	face_right
	step_end

@ ---------------- The figure at the end of the alley
UltraMegalopolis_EventScript_Shadow::
	msgbox UltraMegalopolis_Text_ShadowTalk, MSGBOX_NPC
	end

UltraMegalopolis_EventScript_ShadowTrigger::
	lockall
	goto_if_set FLAG_ULTRA_SHADOW_SEEN, UltraMegalopolis_EventScript_ShadowNone
	msgbox UltraMegalopolis_Text_ShadowSpotted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ULTRA_SHADOW, UltraMegalopolis_Movement_ShadowTurn
	waitmovement 0
	removeobject LOCALID_ULTRA_SHADOW
	setflag FLAG_ULTRA_SHADOW_SEEN
	msgbox UltraMegalopolis_Text_ShadowGone, MSGBOX_DEFAULT
	closemessage
UltraMegalopolis_EventScript_ShadowNone::
	setvar VAR_TEMP_1, 1
	releaseall
	end

UltraMegalopolis_Movement_ShadowTurn:
	delay_16
	delay_16
	face_down
	delay_16
	step_end

@ ---------------- Text
UltraMegalopolis_Text_DrillPanel:
	.string "EMERGENCY LIGHT PANEL\p"
	.string "BLACKOUT DRILL IN PROGRESS.\n"
	.string "RESTORE DISTRICT POWER?$"

UltraMegalopolis_Text_PowerRestored:
	.string "The grid groans awake...\p"
	.string "The streetlights flicker on,\n"
	.string "one by one.$"

UltraMegalopolis_Text_DrillPanelDone:
	.string "EMERGENCY LIGHT PANEL\p"
	.string "POWER LEVEL: 3%.\n"
	.string "RATION YOUR LIGHT.$"

UltraMegalopolis_Text_SealedWest:
	.string "BIODOME WARD\p"
	.string "ACCESS SEALED.\n"
	.string "LIGHT QUOTA EXCEEDED.\p"
	.string "By order of Recon Command.$"

UltraMegalopolis_Text_SealedEast:
	.string "LOWER WARD\p"
	.string "NO ENTRY.\n"
	.string "NO LIGHT.\p"
	.string "NO RETURN.$"

UltraMegalopolis_Text_SealedSouth:
	.string "MARKET ARCADE\p"
	.string "CLOSED UNTIL THE NEXT\n"
	.string "LIGHT CYCLE.$"

UltraMegalopolis_Text_MissingPoster:
	.string "MISSING: VANE\n"
	.string "Senior Light-Grid Engineer.\p"
	.string "Last seen the night the grid\n"
	.string "went dark, 20 years ago.\p"
	.string "The poster has faded almost\n"
	.string "completely white.$"

UltraMegalopolis_Text_Graffiti:
	.string "Words are scratched deep into\n"
	.string "the wall...\p"
	.string "ORION LIVES.$"

UltraMegalopolis_Text_Crack:
	.string "A thin crack hangs in the\n"
	.string "empty air...\p"
	.string "It hums.\p"
	.string "Something on the other side\n"
	.string "hums back.$"

UltraMegalopolis_Text_ShadowSpotted:
	.string "...!\p"
	.string "Someone is standing at the end\n"
	.string "of the alley, watching you.$"

UltraMegalopolis_Text_ShadowGone:
	.string "...\p"
	.string "They're gone. As if the dark\n"
	.string "simply swallowed them.$"

UltraMegalopolis_Text_ShadowTalk:
	.string "...$"

UltraMegalopolis_Text_Monument:
	.string "THE LIGHT-GRID MONUMENT\p"
	.string "ALL LIGHT FLOWS FROM THE SPIRE.\n"
	.string "ALL LIGHT RETURNS TO THE SPIRE.\p"
	.string "The capacitor inside pulses\n"
	.string "weakly, like a tired heartbeat.$"

UltraMegalopolis_Text_BiodomeSign:
	.string "LUMA'S BIODOME\n"
	.string "Living specimens. Do not touch.\p"
	.string "Behind the fence, real leaves move\n"
	.string "in an artificial breeze.$"

UltraMegalopolis_Text_ReconHQTerminal:
	.string "ULTRA RECON SQUAD - HQ\n"
	.string "Squad members: badge in at the door.\p"
	.string "TODAY'S BRIEFING:\n"
	.string "Rift readings unstable. Stay alert.$"

UltraMegalopolis_Text_ApartmentTerminal:
	.string "HAB-BLOCK 7 - RESIDENTS\p"
	.string "Light ration: 2 hours per cycle.\n"
	.string "Report flickering to the Spire.$"

UltraMegalopolis_Text_BiodomeKeeperNo:
	.string "Sorry, kid. Specimen handlers only.\p"
	.string "The plants in there are the last\n"
	.string "living green we have.\p"
	.string "Come back with a partner Pokemon\n"
	.string "and I'll let you in.$"

UltraMegalopolis_Text_BiodomeKeeperYes:
	.string "Oh! You've got a partner Pokemon.\p"
	.string "Go on in. Wild specimens live in\n"
	.string "the tall grass. Try catching one!\p"
	.string "Just don't step on the flowers.$"

UltraMegalopolis_Text_DrillPanelLocked:
	.string "BLACKOUT DRILL IN PROGRESS.\n"
	.string "Recon override required.$"

UltraMegalopolis_Text_RiftFlare:
	.string "Above the Spire, the Rift Gate\n"
	.string "flares a sickly purple...$"

UltraMegalopolis_Text_SomethingThere:
	.string "Something dropped out of the rift!\n"
	.string "It's skittering across the deck!$"

UltraMegalopolis_Text_DulseCatch:
	.string "DULSE: Recruit! Over here!\p"
	.string "That thing came through the gate\n"
	.string "with the power down. No shielding!\p"
	.string "My hands are full with the panel.\n"
	.string "Take this case and pick a partner!$"

UltraMegalopolis_Text_DulseAfterBattle:
	.string "DULSE: It fled back into the rift.\p"
	.string "Not bad for your first day.\n"
	.string "Let me patch your partner up.$"

UltraMegalopolis_Text_DulsePower:
	.string "DULSE: Override accepted.\n"
	.string "Restoring light to the city...$"

UltraMegalopolis_Text_DulseReport:
	.string "DULSE: The drill's over, {PLAYER}.\p"
	.string "Report to RECON HQ, the big\n"
	.string "building to the northwest.\p"
	.string "ZOSSIE will want to hear about\n"
	.string "what came through that gate.$"

UltraMegalopolis_Text_DulseLater:
	.string "DULSE: The gate's calibrating.\p"
	.string "When ZOSSIE gives the word, you go\n"
	.string "through. Until then, train hard.$"

UltraMegalopolis_Text_DulseBriefing:
	.string "DULSE: You made it. Barely.\p"
	.string "PENUMBRA? We'll deal with that\n"
	.string "later. Right now, this exam is\l"
	.string "the only thing keeping you in\l"
	.string "the RECON SQUAD.\p"
	.string "The blackout killed the power\n"
	.string "relays at two district gates:\l"
	.string "WEST and SOUTH.\p"
	.string "Get them back online, then\n"
	.string "report back here. Move!$"

UltraMegalopolis_Text_DulseExamReminder:
	.string "DULSE: Two relays, recruit.\n"
	.string "The WEST gate and the SOUTH gate.\p"
	.string "Then report back to me.$"

UltraMegalopolis_Text_DulseExamDone:
	.string "DULSE: Both relays online.\n"
	.string "Not bad, {PLAYER}. Not bad at all.\p"
	.string "Linking them to the SPIRE now.\n"
	.string "Stand clear of the--$"

UltraMegalopolis_Text_RelayWest:
	.string "WEST GATE POWER RELAY\n"
	.string "Status: OFFLINE.\p"
	.string "Somewhere behind the BIODOME\n"
	.string "fence, leaves rustle in the dark.\p"
	.string "Reroute power to the relay?$"

UltraMegalopolis_Text_RelayWestOn:
	.string "...click. Click. CLICK.\p"
	.string "WEST RELAY: ONLINE.$"

UltraMegalopolis_Text_RelayEast:
	.string "EAST GATE POWER RELAY\n"
	.string "Status: OFFLINE.\p"
	.string "From the LOWER WARD alleys,\n"
	.string "you hear slow footsteps...\p"
	.string "Reroute power to the relay?$"

UltraMegalopolis_Text_RelayEastOn:
	.string "...click. Click. CLICK.\p"
	.string "EAST RELAY: ONLINE.$"

UltraMegalopolis_Text_RelaySouth:
	.string "SOUTH GATE POWER RELAY\n"
	.string "Status: OFFLINE.\p"
	.string "The MARKET ARCADE shutters\n"
	.string "rattle in a wind from nowhere.\p"
	.string "Reroute power to the relay?$"

UltraMegalopolis_Text_RelaySouthOn:
	.string "...click. Click. CLICK.\p"
	.string "SOUTH RELAY: ONLINE.$"

UltraMegalopolis_Text_RelayMore:
	.string "The lamps nearby flicker on...\n"
	.string "and die again.\p"
	.string "The SPIRE needs every relay.\n"
	.string "Find the others.$"

UltraMegalopolis_Text_RelaysAll:
	.string "ALL RELAYS ONLINE.\n"
	.string "AWAITING SPIRE LINK.\p"
	.string "Report back to DULSE\n"
	.string "on the SPIRE DECK!$"

UltraMegalopolis_Text_RelayAlready:
	.string "This relay is already online.$"

UltraMegalopolis_Text_LostGirl:
	.string "I'm not scared of the dark.\p"
	.string "...Okay, a little.\p"
	.string "Mommy says the lights come back\n"
	.string "when the RECON fix them.\p"
	.string "Are you a RECON? Then hurry!$"

UltraMegalopolis_Text_LostGirlLit:
	.string "The lights are back!\n"
	.string "You did it, RECON!$"

UltraMegalopolis_Text_RationWoman:
	.string "They shut the depot the second\n"
	.string "the sirens went off.\p"
	.string "Two hours of light a day, and\n"
	.string "now they take that too...\p"
	.string "The SOUTH gate relay is past the\n"
	.string "stairs, by the old ARCADE. Go on.$"

UltraMegalopolis_Text_RationWomanLit:
	.string "The depot's opening again.\n"
	.string "Thank goodness.$"

UltraMegalopolis_Text_WestOldMan:
	.string "Looking for the WEST relay?\n"
	.string "It's right there, at the gate.\p"
	.string "In my day, the gates were open.\n"
	.string "We'd walk all the way to the\l"
	.string "GLASS FIELDS and back.\p"
	.string "Now they're sealed, and the kids\n"
	.string "don't even know what's out there.$"

UltraMegalopolis_Text_WestOldManLit:
	.string "Light again. For now.\p"
	.string "Your father used to fix those\n"
	.string "relays too, you know. Fine man.$"

UltraMegalopolis_Text_DulseRiftFight:
	.string "DULSE: Something's coming\n"
	.string "through! Recruit, that partner\l"
	.string "of yours. Use it!\p"
	.string "Hold it off while I reroute\n"
	.string "the panel!$"

UltraMegalopolis_Text_Hatch:
	.string "You push open a rusted maintenance\n"
	.string "hatch and climb out...\p"
	.string "The LOWER WARD. And it's pitch\n"
	.string "black. The BLACKOUT DRILL has\l"
	.string "already started.$"

UltraMegalopolis_Text_ShadowHatch:
	.string "???: ...You made it out.\n"
	.string "Good.\p"
	.string "Remember what you heard down\n"
	.string "there. Trust no one.$"

UltraMegalopolis_Text_DulseRadio:
	.string "BZZT... DULSE: {PLAYER}?! Is that\n"
	.string "you on the tracker?\p"
	.string "Where have you BEEN? Your mother\n"
	.string "has searched half the city!\p"
	.string "...PENUMBRA? Under the LOWER WARD?\p"
	.string "...Tell me everything later.\n"
	.string "Your exam is still on.\p"
	.string "Get to the SPIRE DECK. Now.$"

UltraMegalopolis_Text_NovaEarly:
	.string "NOVA: Hmph. The famous Vane's\n"
	.string "kid. Finally decided to show up?\p"
	.string "Go report to DULSE. I'll be\n"
	.string "waiting right here.$"

UltraMegalopolis_Text_NovaIntro:
	.string "NOVA: Took you long enough,\n"
	.string "recruit.\p"
	.string "I'm NOVA. Top of the Recon class.\n"
	.string "Two years running.\p"
	.string "Everyone says you'll be special\n"
	.string "because of your father.\p"
	.string "Prove it. Winner takes\n"
	.string "this relay!$"

UltraMegalopolis_Text_NovaDefeat:
	.string "NOVA: ...Tch. Beginner's luck.$"

UltraMegalopolis_Text_NovaAfter:
	.string "NOVA: Fine. The relay's yours.\p"
	.string "But don't get comfortable,\n"
	.string "{PLAYER}. Top rank is MINE.\p"
	.string "See you on the other side\n"
	.string "of the rift.$"
