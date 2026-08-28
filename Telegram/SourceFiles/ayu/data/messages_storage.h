// This is the source code of AyuGram for Desktop.
//
// We do not and cannot prevent the use of our code,
// but be respectful and credit the original author.
//
// Copyright @Radolyn, 2026
#pragma once

#include "ayu/data/entities.h"

namespace AyuMessages {

void addEditedMessage(not_null<HistoryItem *> item);
std::vector<AyuMessageBase> getEditedMessages(not_null<HistoryItem*> item, ID minId, ID maxId, int totalLimit);
bool hasRevisions(not_null<HistoryItem*> item);

void addDeletedMessage(not_null<HistoryItem*> item);
std::vector<AyuMessageBase> getDeletedMessages(not_null<PeerData*> peer, ID topicId, ID minId, ID maxId, int totalLimit, const QString &searchQuery = QString());
bool hasDeletedMessages(not_null<PeerData*> peer, ID topicId);
void removeDeletedMessage(not_null<HistoryItem*> item);
void clearDeletedMessages(not_null<PeerData*> peer, ID topicId);

void lockMessages(not_null<PeerData*> peer, ID topicId, const std::vector<not_null<HistoryItem*>> &items);
void unlockChat(not_null<PeerData*> peer, ID topicId);
bool isChatLocked(not_null<PeerData*> peer, ID topicId);
bool isMessageLocked(not_null<HistoryItem*> item);

void addTimebomb(not_null<HistoryItem*> item, int durationSeconds);
bool isTimebombItem(not_null<HistoryItem*> item);
int getTimebombExpireAt(not_null<HistoryItem*> item);
void removeTimebomb(not_null<HistoryItem*> item);

}
