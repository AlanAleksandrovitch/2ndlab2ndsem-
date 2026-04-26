#include "StackImplementation.h"
#include "Implementation.h"
#include <cstdlib>
#include <cmath>
#include <stdexcept>
using namespace std;

void VectorStackImplementation::uvelichenie() {
	if (_capacity == 0){
		_capacity = ceil(_multiplicativeCoef);
	}
	_capacity = ceil(_capacity * _multiplicativeCoef);
	ValueType* newdata = new ValueType[_capacity];
	for (size_t i = 0; i<_size; i++){
		newdata[i]=_data[i];
	}
	delete [] _data;
	_data = newdata;
}
VectorStackImplementation::VectorStackImplementation(const VectorStackImplementation& other){
	_size = other._size;
	_capacity = other._size;
	_multiplicativeCoef = other._multiplicativeCoef;
	_data = new ValueType[_capacity];
	for (size_t i = 0; i<_size; i++){
		_data[i]=other._data[i];
	}
}
VectorStackImplementation::~VectorStackImplementation(){
	delete[] _data;
	_size = 0;
	_capacity = 0;
	_multiplicativeCoef = 0;
}
bool VectorStackImplementation::isEmpty() const{
	return _size == 0;
}
void VectorStackImplementation::push(const ValueType& value){
	if (_size == _capacity) {
		uvelichenie();
	}
	_data[_size++] = value;
}
void VectorStackImplementation::pop(){
	if (isEmpty()){
		throw out_of_range("Stack is empty");
	}
	--_size;
}
const ValueType& VectorStackImplementation::top() const{
	if (isEmpty()){
		throw out_of_range("Stack is empty");
	}
	return _data[_size - 1];
}

size_t VectorStackImplementation::size() const{
	return _size;
}

ListStackImplementation::Node::Node(ValueType value): data(value), next(nullptr){}

ListStackImplementation::ListStackImplementation(const ListStackImplementation& other):
first(nullptr),last(nullptr),theSize(0){
	if (!other.first) {
		return; 
	}
	first = new Node(other.first->data);
	last = first;
	theSize = 1;
	Node* curOther = other.first->next;
	while (curOther) {
		Node* newNode = new Node(curOther->data);
		last->next = newNode;
		last = newNode;
		++theSize;
		curOther = curOther->next;
	}
}

ListStackImplementation::~ListStackImplementation(){
	Node* searchNode = first;      
	while(searchNode!=nullptr){
		Node* next = searchNode->next;
		delete searchNode;
		searchNode = next;
	}
}
bool ListStackImplementation::isEmpty() const{
	return theSize == 0;
}
void ListStackImplementation::push(const ValueType& value){
	Node* newNode = new Node(value);
	if (first != nullptr){
		theSize+=1;
		last->next=newNode;
		last=newNode;
	}
	else{
		first=last=newNode;
		theSize+=1;
	}
}
void ListStackImplementation::pop(){
	if (first==last){
		delete first;
		first = last = nullptr;
		theSize = 0;
	}
	else if (first != nullptr){
		theSize-=1;
		Node* searchNode = first;
		while(searchNode->next!=last){
			searchNode = searchNode->next;
		}
		delete last;
		last = searchNode;
		last->next = nullptr;
	}
	else if (isEmpty()) {
		throw out_of_range("Stack is empty");
	}
}
const ValueType& ListStackImplementation::top() const{
	if (isEmpty()){
		throw out_of_range("Stack is empty");
	}
	return last->data;
}

size_t ListStackImplementation::size() const{
	return theSize;
}
