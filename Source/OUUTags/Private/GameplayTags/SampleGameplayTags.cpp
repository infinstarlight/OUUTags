// Copyright (c) 2023 Jonas Reich & Contributors

#include "GameplayTags/SampleGameplayTags.h"

OUU_DEFINE_GAMEPLAY_TAGS(FSampleGameplayTags);
OUU_DEFINE_GAMEPLAY_TAGS(FSampleGameplayTags_Nested);
OUU_DEFINE_GAMEPLAY_TAGS(FSampleGameplayTags_NotRegsitered)

bool FOUUSampleBarTag::ImportTextItem(const TCHAR*& Buffer, int32 PortFlags, UObject* Parent, FOutputDevice* ErrorText)
{
	return Super::ImportTextItem(Buffer, PortFlags, Parent, ErrorText);
}


bool FOUUSampleBarTag::NetSerialize(FArchive& Ar, UPackageMap* Map, bool& bOutSuccess)
{
	return Super::NetSerialize(Ar, Map, bOutSuccess);
}

void FOUUSampleBarTag::PostSerialize(const FArchive& Ar)
{
	Super::PostSerialize(Ar);
}

bool FOUUSampleBarTag::SerializeFromMismatchedTag(const FPropertyTag& Tag, FStructuredArchive::FSlot Slot)
{
	return Super::SerializeFromMismatchedTag(Tag, Slot);
};
DEFINE_TYPED_GAMEPLAY_TAG(FOUUSampleBarTag)
