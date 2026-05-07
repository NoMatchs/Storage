//#include<iostream>
//#include <stdexcept>
//#include <vector>
//using namespace std;
//
//template<class E>
//class DynamicArray
//{
//private:
//	E* data;
//	int size;
//	int cap;
//	static const int INIT_CAP = 1;
//
//public:
//	DynamicArray()
//	{
//		this->data = new E[INIT_CAP];
//		this->size = 0;
//		this->cap = INIT_CAP;
//	}
//	DynamicArray(int initCapacity)
//	{
//		this->data = new E[initCapacity];
//		this->size = 0;
//		this->cap = initCapacity;
//	}
//
//	void addlast(E e)
//	{
//		if (size == cap)
//		{
//			resize(2 * cap);
//		}
//		data[size] = e;
//		size++;
//	}
//	void add(int index, E e)
//	{
//		checkPositionIndex(index);
//
//		if (size == cap)
//		{
//			resize(2 * cap);
//		}
//
//		for (int i = size - 1; i >= index; i--)
//		{
//			data[i + 1] = data[i];
//		}
//
//		data[index] = e;
//
//		size++;
//
//	}
//
//	void addFirst(E e)
//	{
//		add(0, e);
//	}
//	E removeLast()
//	{
//		if (size == 0)
//		{
//			throw std::out_of_range("NoSuchElementException");
//
//		}
//		if (size == cap / 4)
//		{
//			resize(cap / 2);
//		}
//		E deletedVal = data[size - 1];
//
//		data[size - 1] = E();
//		size--;
//
//		return deletedVal;
//	}
//
//};
//
//int main()
//{
//
//}