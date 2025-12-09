/*
 * Queue
 *
 *  Created on: Nov 7, 2025
 *      Author: Alice-Asterin Neuhaus
 */

#ifndef QUEUE_H_
#define QUEUE_H_

class Queue {
	class QueueItem {
	public:
		int value;
		QueueItem *PYounger;
		QueueItem(int value, QueueItem *PYounger);
		//~QueueItem();	//Destr. required?
		};
private:
	QueueItem *pDequeue;
	QueueItem *pEnqueue;
public:
	Queue();
	~Queue();
	Queue(const Queue& q);
	Queue(Queue&& q);
	Queue& operator= (const Queue& q);
	Queue& operator= (Queue&& q);
	int enqueue(int inp);
	int dequeue();
};



#endif /* QUEUE_H_ */
