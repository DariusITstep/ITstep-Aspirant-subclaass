#include "Aspirant.h"

int main()
{
    Student st("Alex", 20, 88.5);
    Aspirant asp("Max", 25, 95.4, "Engine in gamedev");

    // SAVE
    ofstream out("students.bin", ios::binary);

    if (!out)
    {
        cout << "File error!" << endl;
        return 1;
    }

    st.save(out);
    asp.save(out);

    out.close();

    // LOAD
    Student st2;
    Aspirant asp2;

    ifstream in("students.bin", ios::binary);

    if (!in)
    {
        cout << "File error!" << endl;
        return 1;
    }

    st2.load(in);
    asp2.load(in);

    in.close();

    // SHOW
    cout << "Loaded student:" << endl;

    st2.show();
    cout << endl;
    cout << "Loaded aspirant:" << endl;
    asp2.show();
}