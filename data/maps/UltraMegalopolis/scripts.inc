UltraMegalopolis_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, UltraMegalopolis_OnFrame
	.byte 0

UltraMegalopolis_OnFrame:
	map_script_2 VAR_ULTRA_STORY, 2, UltraMegalopolis_EventScript_AfterRift
	.2byte 0

@ ---------------- Blackout drill (darkness circle until power is restored)
UltraMegalopolis_EventScript_DrillPanel::
	lockall
	goto_if_set FLAG_ULTRA_BLACKOUT_DRILL_DONE, UltraMegalopolis_EventScript_DrillPanelDone
	goto_if_lt VAR_ULTRA_STORY, 2, UltraMegalopolis_EventScript_DrillPanelLocked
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
	msgbox UltraMegalopolis_Text_DulseCatch, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SYS_POKEMON_GET
	fadescreen FADE_TO_BLACK
	special ChooseStarter
	msgbox UltraMegalopolis_Text_DulseAfterBattle, MSGBOX_DEFAULT
	special HealPlayerParty
	setflag FLAG_ULTRA_BLACKOUT_DRILL_DONE
	setvar VAR_ULTRA_STORY, 2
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
	setvar VAR_ULTRA_STORY, 3
	releaseall
	end

UltraMegalopolis_EventScript_Dulse::
	lock
	faceplayer
	goto_if_ge VAR_ULTRA_STORY, 4, UltraMegalopolis_EventScript_DulseLater
	msgbox UltraMegalopolis_Text_DulseReport, MSGBOX_DEFAULT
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

@ ---------------- Sealed districts
UltraMegalopolis_EventScript_SealedWest::
	msgbox UltraMegalopolis_Text_SealedWest, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_SealedEast::
	msgbox UltraMegalopolis_Text_SealedEast, MSGBOX_SIGN
	end

UltraMegalopolis_EventScript_SealedSouth::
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
