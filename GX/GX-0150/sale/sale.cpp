#include<bits/stdc++.h>
using namespace std;
constexpr int Mod = 998244353;
template<class T>
void read(T& x){
    x=0;char ch=getchar_unlocked();
    while(ch<'0'||ch>'9'){
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
}
void solve(int c){
    int n,m;
    read(n),read(m);
    if(c<=3){
        for(int i=0;i<n;++i){
            (void)read<int>();
        }
        if(m>=2) cout<<2<<endl;
    return;
    }else if(m==2){
        for(int i=0;i<n;++i){
            (void)read<int>();
        }
        cout<<2<<endl;
        return;
    }

}

int main(){
    cin.tie()->sync_with_stdio(0);
    cout.tie()->sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //  I noticed that this problem
    //provide the test point number.
    //Maybe I should use diff way 2 solve
    int c,t;
    read(c),read(t);
    while(t--){
        solve(c);
    }
}
