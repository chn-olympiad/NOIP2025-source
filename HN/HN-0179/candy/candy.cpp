#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    return x*f;
}
int n,m,num,ans,pos,c[100010],res;
int st[100010],top;
struct node{
    int x,y;
}a[100010];
bool cmp1(node x,node y){
    return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
    }
    sort(a+1,a+1+n,cmp1);
    pos=a[1].x+a[1].y;
    while(num+pos<=m){
        num+=pos;
        st[++top]=a[1].x;
        st[++top]=a[1].y;
        ans+=2;
    }
    sort(a+1,a+1+n,cmp2);
    for(int i=1;i<=n;i++){
        if(num+a[i].x<=m){
            num+=a[i].x;
            ans++;
            c[++res]=a[i].y;
        }else{
            if(top>0&&num+a[i].x-st[top]<=m){
                num=num+a[i].x-st[top];
                top--;
                c[++res]=a[i].y;
            }
        }
    }
    cout<<ans;
    return 0;
}