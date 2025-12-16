#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,allmin,a[N];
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
bool cpp(int x,int y){
    return x<y;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    n=read(),m=read();
    allmin=m;
    for(int i=1;i<=n;++i){
        int x=read(),y=read();
        a[i]=x;
        allmin=min(allmin,x+y);
    }
    sort(a+1,a+n+1,cpp);
    int ans=0;
    for(int i=m/allmin;i>=0;--i){
        int nm=m-i*allmin,now=i*2;
        for(int i=1;i<=n;++i){
            if((nm-a[i])>=0&&a[i]<allmin){
                nm-=a[i];
                now++;
            }else{
                break;
            }
        }
        if(nm>=allmin)break;
        ans=max(ans,now);
    }
    cout<<ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
