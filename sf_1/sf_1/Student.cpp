#include <iostream>
#include <string>
#include "Student.h"

Student::Student(std::string name, int score)
	:m_name(name), m_score(score)
{ }

bool Student::operator<(const Student& otherStudent) const
{
	return m_score < otherStudent.m_score;
}

std::ostream& operator<<(std::ostream& os, const Student& otherStudent)
{
	os << otherStudent.m_name << " " << otherStudent.m_score << "\n";
	return os;
}