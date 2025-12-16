#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node{
    int val,flag,ry;
};
node a[2*N];
bool cmp(node x1,node x2){
    if(x1.val*x1.flag==x2.val*x2.flag)return x1.flag<x2.flag;
    return x1.val*x1.flag<x2.val*x2.flag;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,cnt=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i]={x,2,y};
        a[n+i]={x+y,1,-1};
    }
    sort(a+1,a+2*n+1,cmp);
    for(int i=1;i<=2*n;i++){
        if(a[i].val>m){
            if(a[i].flag==1)continue;
            break;
        }
        if(a[i].flag==2){
            m-=a[i].val;
            cnt++;
        } else if(a[i].flag==1){
            if(i==1){
                long long tmp=m/a[i].val;
                m-=tmp*a[i].val;
                cnt+=tmp*2;
                continue;
            }
            long long tmp=m/a[i].val,tmp2=(m+a[i-1].val)/a[i].val;
            if(tmp==tmp2){
                m-=tmp*a[i].val;
                cnt+=tmp*2;
            } else {
                m=m+a[i-1].val-tmp2*a[i].val;
                cnt+=tmp2*2-1;
            }
        }
    }
    cout<<cnt;
    return 0;
}
