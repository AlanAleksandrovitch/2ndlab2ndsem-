#include "StackImplementation.h"
#include <cstddef>
using namespace std;

class VectorStackImplementation: public IStackImplementation
{
private:
	ValueType* _data = nullptr;
	size_t _size = 0;
	size_t _capacity = 0;
	double _multiplicativeCoef = 2.0;
	void uvelichenie();
public:
	VectorStackImplementation() = default;
	VectorStackImplementation(const VectorStackImplementation& other);
	~VectorStackImplementation();
	void push(const ValueType& value) override; 
	void pop() override;
	const ValueType& top() const override;
	bool isEmpty() const override;
	size_t size() const override;
};

class ListStackImplementation: public IStackImplementation
{
private:
	struct Node
	{
	public:
		ValueType data = 0;
		Node* next = nullptr;
		Node(ValueType value = 0);
	};
	Node* first = nullptr;
	Node* last = nullptr;
	size_t theSize = 0;
public:
	ListStackImplementation() = default;
	ListStackImplementation(const ListStackImplementation& other);
	~ListStackImplementation();
	void push(const ValueType& value) override;
	void pop() override;
	const ValueType& top() const override;
	bool isEmpty() const override;
	size_t size() const override;
};
