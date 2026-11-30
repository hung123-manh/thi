#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
struct NhanVien {
	int ma;
    string a, b, c, d, e, f;
};

istream& operator >> (istream& in, NhanVien& nv) {
    static int dem = 0;
    nv.ma = ++dem;
    getline(in >> ws, nv.a);
    getline(in, nv.b);
    getline(in, nv.c);
    getline(in, nv.d);
    getline(in, nv.e);
    getline(in, nv.f);
    
    return in;
}

ostream& operator << (ostream& out, NhanVien nv) {
    out << setw(5) << setfill('0') << nv.ma
    	<< nv.a << " "
    	<< nv.b << " "
    	<< nv.c << " "
    	<< nv.d << " "
    	<< nv.e << " "
    	<< nv.f << endl;
    
    return out;
}

