UltraMegalopolis_PenumbraLab_MapScripts::
	.byte 0

UltraMegalopolis_PenumbraLab_EventScript_Overheard::
	lockall
	msgbox UltraMegalopolis_PenumbraLab_Text_Overheard, MSGBOX_DEFAULT
	closemessage
	playse SE_PIN
	applymovement LOCALID_LAB_GRUNT_A, UltraMegalopolis_PenumbraLab_Movement_Notice
	waitmovement 0
	msgbox UltraMegalopolis_PenumbraLab_Text_Spotted, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, UltraMegalopolis_PenumbraLab_Text_GruntADefeat
	special HealPlayerParty
	msgbox UltraMegalopolis_PenumbraLab_Text_GruntAAfter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_LAB_GRUNT_A, UltraMegalopolis_PenumbraLab_Movement_RunAwayA
	applymovement LOCALID_LAB_GRUNT_B, UltraMegalopolis_PenumbraLab_Movement_RunAwayB
	waitmovement 0
	removeobject LOCALID_LAB_GRUNT_A
	removeobject LOCALID_LAB_GRUNT_B
	setflag FLAG_ULTRA_LAB_GRUNTS_GONE
	setvar VAR_ULTRA_STORY, 3
	releaseall
	end

UltraMegalopolis_PenumbraLab_EventScript_GruntTalk::
	msgbox UltraMegalopolis_PenumbraLab_Text_GruntIgnore, MSGBOX_NPC
	end

UltraMegalopolis_PenumbraLab_EventScript_Guard::
	trainerbattle_single TRAINER_GRUNT_RUSTURF_TUNNEL, UltraMegalopolis_PenumbraLab_Text_GuardIntro, UltraMegalopolis_PenumbraLab_Text_GuardDefeat
	msgbox UltraMegalopolis_PenumbraLab_Text_GuardAfter, MSGBOX_AUTOCLOSE
	end

UltraMegalopolis_PenumbraLab_EventScript_Scientist::
	msgbox UltraMegalopolis_PenumbraLab_Text_Scientist, MSGBOX_NPC
	end

UltraMegalopolis_PenumbraLab_EventScript_SealedDoor::
	msgbox UltraMegalopolis_PenumbraLab_Text_SealedDoor, MSGBOX_SIGN
	end

UltraMegalopolis_PenumbraLab_EventScript_Pod::
	lockall
	msgbox UltraMegalopolis_PenumbraLab_Text_Pod, MSGBOX_DEFAULT
	special HealPlayerParty
	playfanfare MUS_HEAL
	waitfanfare
	msgbox UltraMegalopolis_PenumbraLab_Text_PodDone, MSGBOX_DEFAULT
	releaseall
	end

UltraMegalopolis_PenumbraLab_Movement_Notice:
	emote_exclamation_mark
	face_right
	step_end

UltraMegalopolis_PenumbraLab_Movement_RunAwayA:
	walk_fast_down
	walk_fast_down
	step_end

UltraMegalopolis_PenumbraLab_Movement_RunAwayB:
	walk_fast_down
	walk_fast_left
	step_end

UltraMegalopolis_PenumbraLab_Text_Overheard:
	.string "GRUNT: ...so ECLIPSE wants the kid\n"
	.string "kept under until the SPIRE fails?\p"
	.string "GRUNT: That's the order. Without\n"
	.string "the light, the RIFT opens wide.\p"
	.string "GRUNT: But why grab some Recon\n"
	.string "recruit? What's so special?\p"
	.string "GRUNT: You didn't hear?\n"
	.string "That's VANE's kid.$"

UltraMegalopolis_PenumbraLab_Text_Spotted:
	.string "GRUNT: ...Wait. Who left the\n"
	.string "cell open?!\p"
	.string "GRUNT: The brat's OUT!\n"
	.string "Get it back in the cage!$"

UltraMegalopolis_PenumbraLab_Text_GruntADefeat:
	.string "Since when do recruits\n"
	.string "have partners?!$"

UltraMegalopolis_PenumbraLab_Text_GruntAAfter:
	.string "GRUNT: Tch! Fall back! We'll tell\n"
	.string "the commanders the kid is loose!$"

UltraMegalopolis_PenumbraLab_Text_GruntIgnore:
	.string "...Shh. We're on a break.$"

UltraMegalopolis_PenumbraLab_Text_GuardIntro:
	.string "Going somewhere?\p"
	.string "Nobody leaves PENUMBRA's lab.\n"
	.string "Especially not Vane's brat.$"

UltraMegalopolis_PenumbraLab_Text_GuardDefeat:
	.string "The stairs... just go.\n"
	.string "ECLIPSE will find you anyway.$"

UltraMegalopolis_PenumbraLab_Text_GuardAfter:
	.string "Run while you can, recruit.$"

UltraMegalopolis_PenumbraLab_Text_Scientist:
	.string "I-I'm just a researcher!\p"
	.string "They told me the specimens were\n"
	.string "for 'light studies'... I didn't\l"
	.string "know they'd take a child.\p"
	.string "There's a recovery pod by the east\n"
	.string "wall. Use it. Please, just go.$"

UltraMegalopolis_PenumbraLab_Text_SealedDoor:
	.string "SEALED. LEVEL 5 CLEARANCE ONLY.\p"
	.string "PROJECT: V.A.N.E.$"

UltraMegalopolis_PenumbraLab_Text_Pod:
	.string "A PENUMBRA recovery pod.\n"
	.string "It hums with stolen SPIRE light...$"

UltraMegalopolis_PenumbraLab_Text_PodDone:
	.string "Your POKéMON were fully healed!$"
