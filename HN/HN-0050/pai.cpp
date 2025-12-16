#include<bits/stdc++.h>
using namespace std;

signed main(){
    // freopen("1.in","r",stdin);
    // freopen("1.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0); cout.tie(0);
    system("g++ -o a 1.cpp && g++ -o b make.cpp && g++ -o c std.cpp");
    int T;
    while(++T){
        cout<<"TEST CASE #"<<T<<": ";
        system("./b && ./a && ./c");
        if(system("diff -Z -b 1.out 1.ans > err.log")){
            cout<<"WA\n";
            break;
        }
        cout<<"AC\n";
    }
    return 0;
}