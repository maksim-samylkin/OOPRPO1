#include "MyArray.hpp"



MyArray::MyArray(size_t size)
{
	this->arrSize = size;
	this->ptr = std::make_unique<int[]>(size);
}
MyArray::MyArray(std::initializer_list<int> list)
{
	this->arrSize = list.size();
	this->ptr = std::make_unique<int[]>(list.size());
	std::copy(std::begin(list), std::end(list), this->ptr.get());
}
MyArray::MyArray(const MyArray& originalArray)
{
	this->arrSize = originalArray.size();
	this->ptr = std::make_unique<int[]>(originalArray.size());
	const std::span<const int> source{ originalArray.ptr.get(), originalArray.size() };
	std::copy(std::begin(source), std::end(source), this->ptr.get());
}
MyArray& MyArray::operator=(const MyArray& originalArr)
{

	MyArray temp(originalArr);
	if (this != &originalArr)
	{
		swap(*this, temp);
		
	}
	return *this;

	// TODO: вставьте здесь оператор return
}
size_t MyArray::size() const noexcept
{
	return this->arrSize;
}