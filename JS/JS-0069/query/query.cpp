#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
__int128 a[N],sum[N],n,m;
__int128 t,tt;
struct R_W{
    bool check(char c){
        return (c=='-'||(c>='0'&&c<='9'));
    }
    __int128 read(){
        char c;
        int flg=1;
        __int128 res=0;
        while(!check(c=getchar()));
        while(check(c)){
            if(c=='-') flg=(flg==1?-1:1);
            else res=(res<<1)+(res<<3)+c-'0';
            c=getchar();
        }
        return res*flg;
    }
    void write(__int128 x){
        if(x==0) puts("0");
        if(x<0) putchar('-'),x*=-1;
        string res="";
        while(x) res.push_back(char(x%10+'0')),x/=10;
        reverse(res.begin(),res.end());
        for(char i:res) putchar(i);
    }
}RW;
void Files(){
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
}
int main(){
    Files();
    n=RW.read(),t=tt=1;
    for(int i=1;i<=64;i++) t*=2;
    for(int i=1;i<=n;i++) a[i]=RW.read(),sum[i]=sum[i-1]+a[i];
    m=RW.read();
    for(__int128 i=1,l,r;i<=m;i++){
        l=RW.read(),r=RW.read();
        __int128 ans=0;
        for(__int128 j=1;j<=n;j++){
            __int128 mx=0;
            for(__int128 len=l;len<=r;len++) for(int x=max(tt,j-len+1);x<=j;x++) mx=max(mx,sum[x+len-1]-sum[x-1]);
            ans^=j*mx%t;
        }
        RW.write(ans),printf("\n");
    }
    return 0;
}
