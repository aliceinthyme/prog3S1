/*
 * Queue.cpp
 *
 *  Created on: Nov 7, 2025
 *      Author: Alice-Asterin Neuhaus
 */

#include "Queue.h"
#include <utility>
#include <iostream>

//Queue
Queue::Queue() {	//create empty queue
	pEnqueue = nullptr;
	pDequeue = nullptr;
}
Queue::~Queue() {
	while(pDequeue != nullptr) {	//since delete is already built in to dequeue (or is this too lazy?)
		dequeue();
	}
	//delete this;	//in case user made queue using new? -> causes error in runtime???
}
int Queue::enqueue(int p) {	//puts new item into queue
	QueueItem* a = new QueueItem(p, pEnqueue);
	if(pDequeue == nullptr) {	//case empty queue
		pDequeue = a;
	}
	pEnqueue = a;
	return 0;
}
int Queue::dequeue() {
	int content = -1;
	if(pDequeue != nullptr) {	//case: (non) empty queue
		QueueItem* temp = pDequeue;
		if(pDequeue == pEnqueue) {		//case: last item in queue
			pEnqueue = nullptr;
			pDequeue = nullptr;
		} else {
			pDequeue = temp->PYounger;
		}
		content = temp->value;
		delete temp;
	}
	return content;
}
//QueueItem DO I NEED THIS?
Queue::QueueItem::QueueItem(int value, QueueItem *PYounger) {
	this->value = value;
	this->PYounger = PYounger;
}
Queue::Queue(const Queue& q):Queue() {	//copy ctor
	QueueItem* runner = q.pDequeue;
	while(runner != nullptr) {
		enqueue(runner->value);	//function manages pointers for me
		runner = runner->PYounger;
	}
}
Queue::Queue(Queue&& q) {	//verschiebe ctor
	this->pEnqueue = q.pEnqueue;	//hands over pointers to first and last q items then sets to nullptr, q items are preserved, pointers are discarded
	this->pDequeue = q.pDequeue;
	q.pDequeue = nullptr;
	q.pEnqueue = nullptr;
}
Queue& Queue::operator=(const Queue& q) {	//regular =
	if(&q != this) {
		while(this->pDequeue != nullptr) {	//gets rid of all current queue items
			this->dequeue();
		}
		QueueItem* runner = q.pDequeue;
		while(runner != nullptr) {
			enqueue(runner->value);	//function manages pointers for me
			runner = runner->PYounger;
		}
	}
	return *this;
}
Queue& Queue::operator=(Queue&& q) {	//verschiebe =
	std::swap(this->pDequeue, q.pDequeue);
	std::swap(this->pEnqueue, q.pEnqueue);
	return *this;
}

