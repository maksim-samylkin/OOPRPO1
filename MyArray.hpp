#ifndef _MY_ARRAY_HPP_
#define _MY_ARRAY_HPP_
#include <memory>
#include <initializer_list>
#include <iostream>
#include <Windows.h>
#include <span>
#include <string>

class MyArray
{
public:
	explicit MyArray(size_t size);
	explicit MyArray(std::initializer_list<int> list);
	MyArray(const MyArray& originalArr);
	MyArray& operator= (const MyArray& originalArr);

	size_t size() const noexcept;


private:
	std::unique_ptr<int[]> ptr;
	size_t arrSize{ 0 };
	void swap(MyArray& firstObj, MyArray& secondObj) noexcept
	{
		std::swap(firstObj.arrSize, secondObj.arrSize);
		firstObj.ptr.swap(secondObj.ptr);
	}
};



#endif // _MY_ARRAY_HPP_

