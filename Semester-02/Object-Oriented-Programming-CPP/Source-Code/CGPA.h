#ifndef CGPA_H
#define CGPA_H

class CGPA
{
	public:
	double cgpa;
	double creditHours1,creditHours2,creditHours3,creditHours4,creditHours5,
	TotalCredit, QualityPoints1,QualityPoints2,QualityPoints3,QualityPoints4,QualityPoints5,TotalQP;
	double gradePointsForAPlus = 4.0;
	double gradePointsForA = 3.5;
	double gradePointsForBplus = 3.0;
	double gradePointsForB = 2.5;
	double gradePointsForCplus = 2.0;
	double gradePointsForCminus = 1.5;
	
		void setSubject1();
		void setSubject2();
		void setSubject3();
		void TotalSubjects();
		void setCreditHours1();
		void setCreditHours2();
		void setCreditHours3();
		void setCreditHours4();
		void setCreditHours5();
		void TotalCreditHours();
		void setQualityPoints1();
		void setQualityPoints2();
		void setQualityPoints3();
		void setQualityPoints4();
		void setQualityPoints5();
		void TotalQualityPoints();
		void setNumberOfSubjects();
		void calculateCGPA();
		void displayCGPA();
		
	
};

#endif