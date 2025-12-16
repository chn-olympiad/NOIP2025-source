#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define fr(x,y,i) for(i=x;i<=y;i++)
#define rf(x,y,i) for(i=x;i>=y;i--)
using namespace std;
const int N=5e4+10,inf=-5e9-10;
inline int read(){
    int num=0,f=-1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        num=num*10+ch-'0';
        ch=getchar();
    }
    return -1*f*num;
}
inline void write(ull x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }
    else putchar(x+'0');
}
int n;
int a[N],sum[N],k[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    // int i;
    // fr(1,n,i){
    //     cerr<<a[i];
    //     putchar(' ');
    // }
    int q=read();
    // cerr<<q;
    while(q--){
        for(int i=1;i<=n;i++)k[i]=inf;
        int L=read(),R=read(),len;
        fr(L,R,len){
            for(int s=1;s+len-1<=n;s++){
                for(int i=s;i<=s+len-1;i++){
                    k[i]=max(k[i],sum[s+len-1]-sum[s-1]);
                }
            }
        }
        ull ans=k[1];
        for(int i=2;i<=n;i++){
            ans^=i*k[i];
            // if(ans<0)puts("yes");
            // cerr<<k[i]<<endl;
        }
        write(ans);
        puts("");
        // break;
    }
    return 0;
}
/*
g++ try.cpp -o try && time ./try

4
2 4 -5 1
3
1 2
3 4
1 4

O(n^3)dabaoli

wq bing!
tell me tell me 
kakami o kakami
*/