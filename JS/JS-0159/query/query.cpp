#include<bits/stdc++.h>
#define int long long;
#define pii pair<int,int>
using namespace std;
const int N=1e5+5;
int n,m;
int read(){
    int f=1,x=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}
/*
int lg[N],st[N][20];
void ST(){
    lg[1]=0;
    for(int i=2;i<=n;++i)lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;++i)st[i][0]=a[i];
    for(int k=1;k<=lg[n];++k)
        for(int i=1;i<=n;i++)
            st[i][k]=max(st[i][k-1],st[i+(1<<(k-1))][k-1]);
}
int st_find(int l,int r){
    int len=r-l+1;
    return max(st[i][len],st[r-(1<<len)+1][len]);
}
*/
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    n=read(),m=read();


    fclose(stdin);
    fclose(stdout);
    return 0;
}
