#include<bits/stdc++.h>
#define fr(i,j,k) for(int i=j;i<=k;++i)
#define rf(i,j,k) for(int i=j;i>=k;--i)
#define pii pair<int,int>
#define mk make_pair
using namespace std;
inline int read(){
    int x=0;
    bool f=0;
    char c=getchar();
    while(!isdigit(c)) f|=(c=='-'),c=getchar();
    while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
inline void writepl(int x){write(x);putchar(' ');}
inline void writeln(int x){write(x);putchar('\n');}
mt19937 rnd(time(0));
int randfind(int l,int r){return l+(rnd()%(r-l+1));}
signed main(){
    freopen("tree.in","w",stdout);
    int t=5;
    cout<<t<<endl;
    while(t--){
        int n=360;
        cout<<n<<' '<<n<<endl;
        fr(i,2,n) cout<<randfind(1,max(1,i-10))<<' ';cout<<endl;
    }
    return 0;
}