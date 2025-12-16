#include<bits/stdc++.h>
using namespace std;
struct stu{
    long long x,y;
    bool op;
}a[100005];
bool cmp1(stu x1,stu x2){
    return(x1.x+x1.y)<(x2.x+x2.y)||(x1.x+x1.y)==(x2.x+x2.y)&&abs(x1.x-(x1.x+x1.y)/2)>abs(x2.x-(x2.x+x2.y)/2);
}
bool cmp2(stu x1,stu x2){
    return x1.x<x2.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
     long long n,m,ans=0;
     cin>>n>>m;
     if(n==0||m==0){
            cout<<0;
            return 0;
     }
     for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
     sort(a+1,a+n+1,cmp1);
     a[1].op=1;
     long long mid=(a[1].x+a[1].y)/2,t1=a[1].x,t2=a[1].y;
     if(a[1].x<=a[1].y){
        sort(a+1,a+n+1,cmp2);
        int p,flag=1;
        for(int i=1;i<=n&&flag;i++){
            if(a[i].x<=mid)ans++,m-=a[i].x;
            else{
                p=i;
                flag=0;
            }
        }
        long long f=m/(t1+t2);
        ans+=2*f;
        m-=f*(t1+t2);
        if(a[p].x<=t2&&a[p].x<=m)ans++;
        else{
            if(t2<=a[p].x&&t2<=m)ans++;
        }
     }else{
        sort(a+1,a+n+1,cmp2);
        int p,flag=1,cnt=0;
        for(int i=1;i<=n&&flag;i++){
            if(a[i].x<=t2)ans++,m-=a[i].x,cnt+=a[i].x;
            else{
                p=i;
                flag=0;
            }
        }
        long long f=m/(t1+t2);
        ans+=2*f;
        m-=f*(t1+t2);
        if(min(a[p].x,t1)<=m)ans++;
     }
     cout<<ans;
     return 0;
}

