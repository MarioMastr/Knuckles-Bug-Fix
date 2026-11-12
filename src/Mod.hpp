#pragma once

#include "Game.hpp"

#define RSDK_SELF(obj) obj *self = (obj *)sceneInfo->entity;
#define RSDK_SELF_GEN() GameObject::Entity *self = (GameObject::Entity *)sceneInfo->entity;
