#pragma once
#include <iosfwd>
#include <string>

class Student
{
public:
	Student(std::string name, int m_score);
	bool operator<(const Student& otherStudent) const;

private:

	std::string m_name;
	int m_score;

	friend std::ostream& operator<<(std::ostream& os, const Student& otherStudent);
};
