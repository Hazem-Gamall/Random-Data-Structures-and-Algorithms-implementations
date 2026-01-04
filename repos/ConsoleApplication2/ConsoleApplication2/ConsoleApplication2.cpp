#include <iostream>
#include <cmath>
#include <string>
#include <chrono>
using namespace std;

struct node {
	int data;
	struct node *next;
};

class linked_list {
	node* head;
	node* tail;
public:
	linked_list() {
		head = NULL;
		tail = NULL;
	}

	void push_back(int val) {
		node* tmp = new node;
		tmp->data = val;
		tmp->next = NULL;

		if (head == NULL) {
			head = tmp;
			tail = tmp;
		}
		else {
			tail->next = tmp;
			tail = tail->next;
			
		}

	}

	void push_front(int val) {
		node* tmp = new node;
		tmp->data = val;
		tmp->next = head;

		if (head == NULL) {
			head = tmp;
			tail = tmp;
		}
		else
			head = tmp;
			
	}

	int pop_front() {
		if (head == NULL)
			return 0;
		else {
			int v = head->data;
			head = head->next;

			return v;
		}
	}

	bool empty() {
		if (head == NULL)
			return true;
		else
			return false;
	}
};


int main()
{	
	linked_list a;
	linked_list b;
	a.push_back(5);
	a.push_back(3);
	a.push_front(8);
	a.push_front(10);
	a.push_front(33);
	cout << a.pop_front() << endl;
	//cout << a.empty() << endl;
	return 0;
}
