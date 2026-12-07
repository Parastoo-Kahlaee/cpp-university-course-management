#include<iostream>
#include<vector>
#include<algorithm>
#include<iomanip>
#include<string>
using namespace std;
class Class;
class Grade;
class Student
{
    public:
    string name;
    string identical_num;
    string entering_year;
    string field;
    vector<Class> classes;
    vector<Grade> grades;
    Student(string name, string identical_num, string entering_year, string field)
    {
        this->name=name;
        this->identical_num=identical_num;
        this->entering_year=entering_year;
        this->field=field;
    }
};
class Professor
{
    public:
    string name;
    string identical_num;
    string field;
    vector<Class> classes;
    Professor(string name, string identical_num, string field)
    {
        this->name=name;
        this->identical_num=identical_num;
        this->field=field;
    }
};
class Class
{
    public:
    string name;
    string class_id;
    string field; 
    vector<Student> students;
    vector<Professor> professor; // will only have one element.
                                 //why couldn't i do it with  Professor professor; ??
    Class(string name, string class_id, string field)
    {
        this->name=name;
        this->class_id=class_id;
        this->field=field;
    }
};
class Grade
{
    public:
    int grade;
    vector<Class> class_; // will only have one element.
    Grade(int grade, Class class_)
    {
        this->grade=grade;
        this->class_.push_back(class_);
    }
};

vector<Student> students;
vector<Professor> professors;
vector<Class> classes;

int register_student(string name, string identical_num, string entering_year, string field)
{
    for(int i=0;i<students.size();i++)
    {
        if(students[i].identical_num==identical_num)
            {
                cout<<"this identical number previously registered"<<endl;
                return 0;
            }
    }
    for (int i=0;i<professors.size();i++)
    {
        if(professors[i].identical_num==identical_num)
            {
                cout<<"this identical number previously registered"<<endl;
                return 0;
            }
    }
    students.push_back(Student(name,identical_num,entering_year,field));
    cout<<"welcome to golestan"<<endl;
    return 0;
}
int register_professor(string name, string identical_num, string field)
{
        for(int i=0;i<students.size();i++)
    {
        if(students[i].identical_num==identical_num)
            {
                cout<<"this identical number previously registered"<<endl;
                return 0;
            }
    }
    for (int i=0;i<professors.size();i++)
    {
        if(professors[i].identical_num==identical_num)
            {
                cout<<"this identical number previously registered"<<endl;
                return 0;
            }
    }
    professors.push_back(Professor(name,identical_num,field));
    cout<<"welcome to golestan"<<endl;
    return 0;
}
int make_class(string name, string class_id, string field)
{
    for(int i=0;i<classes.size();i++)
    {
        if(classes[i].class_id==class_id)
        {
            cout<<"this class id previously used"<<endl;
            return 0;
        }
    }
    classes.push_back(Class(name,class_id,field));
    cout<<"class added successfully"<<endl;
    return 0;
}
int add_student(string identical_num, string class_id)
{
    for (int i=0;i<students.size();i++)
    {
        if(students[i].identical_num==identical_num)
        {
            for (int j=0;j<classes.size();j++)
            {
                if(classes[j].class_id==class_id)
                {
                    if (students[i].field==classes[j].field)
                    {
                        for(int k=0;k<classes[j].students.size();k++)
                        {
                            if(students[i].identical_num==classes[j].students[k].identical_num)
                            {
                                cout<<"student is already registered"<<endl;
                                return 0;
                            }
                        }
                        classes[j].students.push_back(students[i]);
                        students[i].classes.push_back(classes[j]);
                        cout<<"student added successfully to the class"<<endl;
                        return 0;
                    }
                    cout<<"student field is not match"<<endl;
                    return 0;
                }
            }
            cout<<"invalid class"<<endl;
            return 0;
        }
    }
    cout<<"invalid student"<<endl;
    return 0;
}
int add_professor(string identical_num, string class_id)
{
     for (int i=0;i<professors.size();i++)
    {
        if(professors[i].identical_num==identical_num)
        {
            for (int j=0;j<classes.size();j++)
            {
                if(classes[j].class_id==class_id)
                {
                    if (professors[i].field==classes[j].field)
                    {
                        if(classes[j].professor.size()==1)
                        {
                            cout<<"this class has a professor"<<endl;
                            return 0;
                        }
                        classes[j].professor.push_back(professors[i]);
                        professors[i].classes.push_back(classes[j]);
                        cout<<"professor added successfully to the class"<<endl;
                        return 0;
                    }
                    cout<<"professor field is not match"<<endl;
                    return 0;
                }
            }
            cout<<"invalid class"<<endl;
            return 0;
        }
    }
    cout<<"invalid professor"<<endl;
    return 0;
}
int student_status(string identical_num)
{
    for (int i=0;i<students.size();i++)
    {
        if (students[i].identical_num==identical_num)
        {
            cout<<students[i].name<<" "<<students[i].entering_year<<
                    " "<<students[i].field;
            for (int j=0;j<students[i].classes.size();j++)
            {
                cout<<" "<<students[i].classes[j].name;
            }
            cout<<endl;
            return 0;
        }    
    }
    cout<<"invalid student"<<endl;
    return 0;
}
int professor_status(string identical_num)
{
    for (int i=0;i<professors.size();i++)
    {
        if (professors[i].identical_num==identical_num)
        {
            cout<<professors[i].name<<" "<<professors[i].field;
            for(int j=0;j<professors[i].classes.size();j++)
            {
                cout<<" "<<professors[i].classes[j].name;
            }
            cout<<endl;
            return 0;
        }
    }
    cout<<"invalid professor"<<endl;
    return 0;
}
int class_status(string class_id)
{
    for (int i=0;i<classes.size();i++)
    {
        if (classes[i].class_id==class_id)
        {
            if (classes[i].professor.size()==0)
                cout<<"None";
            else
                cout<<classes[i].professor[0].name;
        for (int j=0;j<classes[i].students.size();j++)
        {
            cout<<" "<<classes[i].students[j].name;
        }
        cout<<endl;
        return 0;
        }
    }
    cout<<"invalid class"<<endl;
    return 0;
}
int set_final_mark(string professor_identical_num, string student_identical_num, 
                    string class_id, int mark)
{
    for(int i=0;i<professors.size();i++)
    {
        if (professors[i].identical_num==professor_identical_num)
        {
            for (int j=0;j<students.size();j++)
            {
                if (students[j].identical_num==student_identical_num)
                {
                    for (int k=0;k<classes.size();k++)
                    {
                        if (classes[k].class_id==class_id)
                        {
                            if (classes[k].professor[0].identical_num==professor_identical_num)
                            {
                                for (int l=0;l<classes[k].students.size();l++)
                                {
                                    if (classes[k].students[l].identical_num==student_identical_num)
                                    {
                                        for(int m=0;m<students[j].grades.size();m++)
                                        {
                                            if (students[j].grades[m].class_[0].class_id==classes[k].class_id)
                                            {
                                                students[j].grades[m].grade=mark;
                                                cout<<"student final mark added or changed"<<endl;
                                                return 0;
                                            }
                                        }
                                        students[j].grades.push_back(Grade(mark, classes[k]));
                                        cout<<"student final mark added or changed"<<endl;
                                        return 0;
                                    }
                                }
                                cout<<"student did not registered"<<endl;
                                return 0;
                            }
                            cout<<"professor class is not match"<<endl;
                            return 0;
                        }
                    }
                    cout<<"invalid class"<<endl;
                    return 0;
                }
            }
            cout<<"invalid student"<<endl;
            return 0;
        }
    }
    cout<<"invalid professor"<<endl;
    return 0;
}
int mark_student(string identical_num, string class_id)
{
    for (int i=0;i<students.size();i++)
    {
        if (students[i].identical_num==identical_num)
        {
            for (int j=0;j<classes.size();j++)
            {
                if (classes[j].class_id==class_id)
                {
                    for (int k=0;k<students[i].classes.size();k++)
                    {
                        if (students[i].classes[k].class_id==class_id)
                        {
                            for (int l=0;l<students[i].grades.size();l++)
                            {
                                if (students[i].grades[l].class_[0].class_id==class_id)
                                {
                                    cout<<students[i].grades[l].grade<<endl;
                                    return 0;
                                }
                            }
                            cout<<"None"<<endl;
                            return 0;
                        }
                    }
                    cout<<"student did not registered"<<endl;
                    return 0;
                }
            }
            cout<<"invalid class"<<endl;
            return 0;
        }
    }
    cout<<"invalid student"<<endl;
    return 0;
}
int mark_list(string class_id)
{
    int dummy=0;
    for (int i=0;i<classes.size();i++)
    {
        if (classes[i].class_id==class_id)
        {
            if (classes[i].professor.size()==1)
            {
                if (classes[i].students.size()>0)
                {
                    for (int j=0;j<classes[i].students.size();j++)
                    {
                        for (int k=0;k<classes[i].students[j].grades.size();k++)
                        {
                            if (classes[i].students[j].grades[k].class_[0].class_id==class_id)
                            {
                                cout<<classes[i].students[j].grades[k].grade<<" ";
                                dummy=1;
                            }
                        }
                        if (dummy==0)
                        {
                            cout<<"None"<<endl;
                        }
                        dummy=0;
                    }
                    return 0;
                }
                cout<<"no student"<<endl;
                return 0;
            }
            cout<<"no professor"<<endl;
            return 0;
        }
    }
    cout<<"invalid class"<<endl;
    return 0;
}
int average_mark_professor(string identical_num)
{
    int num=0;
    int sum=0;
    for(int i=0;i<professors.size();i++)
    {
        if (professors[i].identical_num==identical_num)
        {
            for (int j=0;j<professors[i].classes.size();j++)
            {
                for(int k=0;k<professors[i].classes[j].students.size();k++)
                {
                    for (int l=0; l<professors[i].classes[j].students[k].grades.size();l++)
                    {
                        if (professors[i].classes[j].students[k].grades[l].class_[0].class_id==classes[j].class_id)
                        {
                            sum=sum+(professors[i].classes[j].students[k].grades[l].grade);
                            num++;
                        }
                    }
                }
            }
            if(num==0)
            {
                cout<<"None"<<endl;
            }
            else
            {
                cout<<fixed<<setprecision(2)<<sum/num<<endl;
            }
            return 0;
        }
    }
    cout<<"invalid professor"<<endl;
    return 0;
}
int average_mark_student(string identical_num)
{
    int num=0;
    int sum=0;
    for(int i=0;i<students.size();i++)
    {
        if (students[i].identical_num==identical_num)
        {
            for (int j=0;j<students[i].grades.size();j++)
            {
                sum=sum+students[i].grades[j].grade;
                num++;
            }
            if(num==0)
            {
                cout<<"None"<<endl;
            }
            else
            {
                cout<<fixed<<setprecision(2)<<sum/num<<endl;
            }
            return 0;
        }
    }
    cout<<"invalid student"<<endl;
    return 0;
}
int top_student(string field, string entering_year)
{
    int max=0;
    int num;
    int dummy=0;
    for (int i=0;i<students.size();i++)
    {
        if (students[i].field==field && students[i].entering_year==entering_year)
        {
            if (max<average_mark_student(students[i].identical_num))
            {
                max=average_mark_student(students[i].identical_num);
                num=i;
            }
            dummy++;
        }
    }
    if(dummy==0)
    {
        cout<<"None"<<endl;
        return 0;
    }
    else
    {
        cout<<students[num].name<<endl;
        return 0;
    }
}
int top_mark(string class_id)
{
    int max=0;
    int dummy=0;
    for (int i=0;i<classes.size();i++)
    {
        if (classes[i].class_id==class_id)
        {
            for (int j=0;j<classes[i].students.size();j++)
            {
                for (int k=0;k<classes[i].students[j].grades.size();k++)
                {
                    if (classes[i].students[j].grades[k].class_[0].class_id==class_id)
                    {
                        if (max<=classes[i].students[j].grades[k].grade)
                        {
                            max=classes[i].students[j].grades[k].grade;
                            dummy++;
                        }
                    }
                }                
            }
            if (dummy==0)
            {
                cout<<"None"<<endl;
                return 0;
            }
            else
            {
                cout<<max<<endl;
                return 0;
            }
        }   
    }
    cout<<"invalid class";
    return 0;
}



int main()
{
    ios::sync_with_stdio(false);
    string line;
    string command;
    string word1;
    string word2;
    string word3;
    string word4;
    int i=0;
    getline(cin, line);
    while(line!="end")
    {
        while (line[i]!='\0') 
        {
            if (line[i]!=' ') 
            {
                command.push_back(line[i]); 
            }
            else if(command=="register_student")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!=' ')
                           {
                             word2.push_back(line[j]);
                             j++;
                           }
                           j++;
                        while (line[j]!=' ')
                        {
                            word3.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!='\0')
                        {
                            word4.push_back(line[j]);
                            j++;
                        }
                    register_student(word1,word2,word3,word4);
                    word1.clear();
                    word2.clear();
                    word3.clear();
                    word4.clear();

            }
            else if(command=="register_professor")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!=' ')
                           {
                             word2.push_back(line[j]);
                             j++;
                           }
                           j++;
                        while (line[j]!='\0')
                        {
                            word3.push_back(line[j]);
                            j++;
                        }
                    register_professor(word1,word2,word3);
                    word1.clear();
                    word2.clear();
                    word3.clear();

            }
            else if(command=="make_class")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!=' ')
                           {
                             word2.push_back(line[j]);
                             j++;
                           }
                           j++;
                        while (line[j]!='\0')
                        {
                            word3.push_back(line[j]);
                            j++;
                        }
                    make_class(word1,word2,word3);
                    word1.clear();
                    word2.clear();
                    word3.clear();

            }
            else if(command=="add_student")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!='\0')
                        {
                            word2.push_back(line[j]);
                            j++;
                        }
                    add_student(word1,word2);
                    word1.clear();
                    word2.clear();

            }
            else if(command=="add_professor")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!='\0')
                        {
                            word2.push_back(line[j]);
                            j++;
                        }
                    add_professor(word1,word2);
                    word1.clear();
                    word2.clear();
            }
            else if(command=="student_status")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    student_status(word1);
                    word1.clear();

            }
            else if(command=="professor_status")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    professor_status(word1);
                    word1.clear();

            }
            else if(command=="class_status")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    class_status(word1);
                    word1.clear();
            }
            else if(command=="set_final_mark")
            {
                    int j=i;
                    int mark;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!=' ')
                           {
                             word2.push_back(line[j]);
                             j++;
                           }
                           j++;
                        while (line[j]!=' ')
                        {
                            word3.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!='\0')
                        {
                            word4.push_back(line[j]);
                            mark=stoi(word4);
                            j++;
                        }
                    set_final_mark(word1,word2,word3,mark);
                    word1.clear();
                    word2.clear();
                    word3.clear();
                    word4.clear();

            }
            else if(command=="mark_student")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!='\0')
                        {
                            word2.push_back(line[j]);
                            j++;
                        }
                    mark_student(word1,word2);
                    word1.clear();
                    word2.clear();

            }
            else if(command=="mark_list")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    mark_list(word1);
                    word1.clear();
            }
            else if(command=="average_mark_professor")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    average_mark_professor(word1);
                    word1.clear();

            }
            else if(command=="average_mark_student")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    average_mark_student(word1);
                    word1.clear();

            }
            else if(command=="top_student")
            {
                    int j=i;
                        while (line[j]!=' ')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                        j++;
                        while (line[j]!='\0')
                        {
                            word2.push_back(line[j]);
                            j++;
                        }
                    top_student(word1,word2);
                    word1.clear();
                    word2.clear();

            }
            else if(command=="top_mark")
            {
                    int j=i;
                        while (line[j]!='\0')
                        {
                            word1.push_back(line[j]);
                            j++;
                        }
                    top_mark(word1);
                    word1.clear();

            }
            i++;
        }
        line.clear();
        getline(cin,line);
    }
}