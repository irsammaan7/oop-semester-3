/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#ifndef INTEGER_H_
#define INTEGER_H_
#include <string>

using namespace std;

class Integer
{
	int number;

	public:
		Integer();
		Integer(int i);
		Integer(string s);
		void set(int);
		int get()const;
		int bitCount();
		int compareTo(Integer);
		double doubleValue();
		float floatValue();
		Integer plus(const Integer&);
		Integer minus(const Integer&);
		Integer multiply(const Integer&);
		Integer divide(const Integer&);
		static int numberOfLeadingZeros(int i);
		static int numberOfTrailingZeros(int i);
		static string toBinaryString(int i);
		static string toHexString(int i);
		static string toOctString(int i);
		~Integer();
};

#endif /* INTEGER_H_ */
