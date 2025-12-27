#include <iostream>
#include <vector>
#include <string>

using namespace std;

class BaseManager
{
public:
    virtual void show() {}
    virtual void add() {}
    virtual void remove() {}
    virtual void update() {}
};

class ClassRoom
{
public:
    string id;
    string name;
    string major;
    string type;
};

class ClassManager : public BaseManager
{
private:
    vector<ClassRoom> list;

public:
    void show()
    {
        for (int i = 0; i < list.size(); i++)
        {
            cout << "Ma lop: " << list[i].id << endl;
            cout << "Ten lop: " << list[i].name << endl;
            cout << "Chuyen nganh: " << list[i].major << endl;
            cout << "Loai lop: " << list[i].type << endl;
            cout << "\n";
        }
    }

    void add()
    {
        ClassRoom c;
        cin.ignore();
        cout << "Nhap ma lop: ";
        getline(cin, c.id);
        cout << "Nhap ten lop: ";
        getline(cin, c.name);
        cout << "Nhap chuyen nganh: ";
        getline(cin, c.major);
        cout << "Nhap loai lop (CNTT/Ngoai ngu): ";
        getline(cin, c.type);

        cout << "\n";

        list.push_back(c);
        cout << "Them lop thanh cong!\n";
    }

    void remove()
    {
        string id;
        cin.ignore();
        cout << "Nhap ma lop can xoa: ";
        getline(cin, id);

        for (int i = 0; i < list.size(); i++)
        {
            if (list[i].id == id)
            {
                list.erase(list.begin() + i);
                cout << "Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }

    void update()
    {
        string id;
        cin.ignore();
        cout << "Nhap ma lop can cap nhat: ";
        getline(cin, id);

        for (int i = 0; i < list.size(); i++)
        {
            if (list[i].id == id)
            {
                cout << "Nhap ten lop moi: ";
                getline(cin, list[i].name);
                cout << "Nhap chuyen nganh moi: ";
                getline(cin, list[i].major);
                cout << "Nhap loai lop moi: ";
                getline(cin, list[i].type);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }
};

class Student
{
public:
    string id;
    string name;
    string birthday;
    string email;
    string phone;
};

class StudentManager : public BaseManager
{
private:
    vector<Student> list;

public:
    void show()
    {
        for (int i = 0; i < list.size(); i++)
        {
            cout << "Ma SV: " << list[i].id << endl;
            cout << "Ten SV: " << list[i].name << endl;
            cout << "Ngay sinh: " << list[i].birthday << endl;
            cout << "Email: " << list[i].email << endl;
            cout << "So DT: " << list[i].phone << endl;
            cout << "\n";
        }
    }

    void add()
    {
        Student s;
        cin.ignore();
        cout << "Nhap ma SV: ";
        getline(cin, s.id);
        cout << "Nhap ten SV: ";
        getline(cin, s.name);
        cout << "Nhap ngay sinh: ";
        getline(cin, s.birthday);
        cout << "Nhap email: ";
        getline(cin, s.email);
        cout << "Nhap so dien thoai: ";
        getline(cin, s.phone);

        list.push_back(s);
        cout << "Them sinh vien thanh cong!\n";
    }

    void remove()
    {
        string id;
        cin.ignore();
        cout << "Nhap ma SV can xoa: ";
        getline(cin, id);

        for (int i = 0; i < list.size(); i++)
        {
            if (list[i].id == id)
            {
                list.erase(list.begin() + i);
                cout << "Xoa thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }

    void update()
    {
        string id;
        cin.ignore();
        cout << "Nhap ma SV can cap nhat: ";
        getline(cin, id);

        for (int i = 0; i < list.size(); i++)
        {
            if (list[i].id == id)
            {
                cout << "Nhap ten moi: ";
                getline(cin, list[i].name);
                cout << "Nhap email moi: ";
                getline(cin, list[i].email);
                cout << "Nhap so DT moi: ";
                getline(cin, list[i].phone);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }
};

int main()
{
    ClassManager classManager;
    StudentManager studentManager;

    int choice, sub;

    do
    {
        cout << "\n--- MENU TONG ---\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Hay chon chuc nang: ";
        cin >> choice;

        if (choice == 1 || choice == 2)
        {
            cout << "\n1. Hien thi\n2. Them\n3. Xoa\n4. Cap nhat\nChon: ";
            cin >> sub;

            BaseManager *manager;
            if (choice == 1)
                manager = &classManager;
            else
                manager = &studentManager;

            switch (sub)
            {
            case 1:
                manager->show();
                break;
            case 2:
                manager->add();
                break;
            case 3:
                manager->remove();
                break;
            case 4:
                manager->update();
                break;
            }
        }

    } while (choice != 0);

    return 0;
}
