#include <bits/stdc++.h>
using namespace std;
int dp[10001];
struct awa{
    long long x;
    long long y;
    long long bian;
    bool shi=false;
}a[100001];
bool cmp1(awa q,awa w){
    return q.x<w.x;
}
bool cmp2(awa q,awa w){
    return q.y<w.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
int n,m;
cin >>n>>m;
int ans=0;
int x_min=INT_MAX;
int b_min=INT_MAX;
for(int i=1;i<=n;i++){
    cin >>a[i].x>>a[i].y;
    a[i].bian=i;
    int q=a[i].x+a[i].y;
    if(q<x_min){
        b_min=a[i].bian;
    }
    x_min=min(q,x_min);
}
bool flag=true;
long long qwq=a[b_min].x;
while(m>=qwq){
    ans++;
    if(flag){
        m-=a[b_min].x;
        qwq=a[b_min].y;
        //cout <<a[b_min].x<<" "<<m<<endl;
        flag=!flag;
    }
    else{
        m-=a[b_min].y;
        qwq=a[b_min].x;
        //cout <<a[b_min].y<<" "<<m<<endl;
        flag=!flag;
    }
}
bool flag1=true;
long long m1=m;
long long txt=a[b_min].x,txt1=a[b_min].y;
long long zhi=a[b_min].x+a[b_min].y;
//cout <<ans<<" "<<a[b_min].x<<a[b_min].y<<" "<<m<<endl;
sort(a+1,a+1+n,cmp1);
long long cnt1=0,cnt2=0;
for(int i=1;i<=n;i++){
   // cout <<a[i].x<<"  ";
        cnt2+=a[i].x;
        if(cnt2<m1+zhi&&i>=2){
     //   cout <<a[i].x<<" ";
        a[1].shi=true;
        a[2].shi=true;
        a[i].shi=true;
        flag1=false;
        ans++;
        m=m-a[i].x;
    //    cout <<cnt2<<" ";
        }
}
if(!flag1){
    m=m-a[1].x;
}
sort(a+1,a+1+n,cmp2);
for(int i=1;i<=n;i++){
        if(a[i].shi){
            cnt1+=a[i].x;
            if(cnt1<=m){
        ans++;
        }
        }

}
if(flag1==false){
if(m+zhi>=qwq){
    ans++;
}
//cout <<m<<zhi<<m+zhi<<" ";
    cout <<ans-1;
}
else{
    cout <<ans;
}


return 0;
}
