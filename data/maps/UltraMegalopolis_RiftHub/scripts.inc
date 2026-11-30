UltraMegalopolis_RiftHub_MapScripts::
	.byte 0

UltraMegalopolis_RiftHub_EventScript_Officer::
	msgbox UltraMegalopolis_RiftHub_Text_Officer, MSGBOX_NPC
	end

UltraMegalopolis_RiftHub_EventScript_Watcher::
	msgbox UltraMegalopolis_RiftHub_Text_Watcher, MSGBOX_NPC
	end

UltraMegalopolis_RiftHub_Text_Officer:
	.string "RIFT HUB, Recon access only.\p"
	.string "Everything that leaves this city\n"
	.string "goes through that wormhole above us.\p"
	.string "Your first deployment is coming.\n"
	.string "Get some rest while you can.$"

UltraMegalopolis_RiftHub_Text_Watcher:
	.string "I come here to watch the readings.\p"
	.string "They say the rift used to be white.\n"
	.string "Now it flickers... pink. Purple.\p"
	.string "Like something on the other side\n"
	.string "is breathing.$"
