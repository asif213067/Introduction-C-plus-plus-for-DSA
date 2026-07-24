Student b(2, 'A', 95, 5);
    char temp1[100]= "Bijoy";
    strcpy(b.name, temp1);

    Student c(3, 'A', 96, 5);
    char temp2[100]= "Cat";
    strcpy(c.name, temp2);

    if(a.math_marks > b.math_marks && a.math_marks > c.math_marks)
    {
        cout << a.name << endl;
    }
    else if(b.math_marks > a.math_marks && b.math_marks > c.math_marks)
    {
        cout << a.name << endl;
    }
    else if(c.math_marks > b.math_marks && c.math_marks > a.math_marks)
    {
        cout << a.name << endl;
    }