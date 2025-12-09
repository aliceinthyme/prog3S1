/*
 * main.cpp
 *
 *  Created on: Nov 7, 2025
 *      Author: Alice-Asterin Neuhaus
 */

#include <iostream>
#include "Queue.h"

int main() {
	Queue  a;
	a.enqueue(5);
	a.enqueue(4);
	a.enqueue(3);
	Queue b {a};
	Queue c = a;
	std::cout << c.dequeue();
	std::cout << b.dequeue();
	std::cout << a.dequeue();
	return 0;
}



