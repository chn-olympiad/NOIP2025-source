/*
#include <iostream>
#define int long long
using namespace std;
const int N=1e5+1;
int v[N],n,m;
int *dp;
signed main(){
    dp=new int[(signed)(1e8+10)];
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int l;
        cin>>v[i]>>l;
    }
    for(int i=1;i<=n;i++){
        for(int j=v[i];j<=m;j++){
            dp[j]=max(dp[j],dp[j-v[i]]+1);
        }
    }
    cout<<dp[n];
    return 0;
}
*/

#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N=1e5+1;
int v[N],n,m;
struct pp{
    int x,y;
    int sum(){return x+y;}
    void swa(){swap(x,y);}
    void print(){
        cout<<x<<' '<<y<<endl;
    }
    bool operator==(pp&p2){return x==p2.x&&y==p2.y;}
}p[N],q[N];
bool cmp1(pp p1,pp p2){return p1.x<p2.x;}
bool cmp2(pp p1,pp p2){return p1.sum()<p2.sum();}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
       cin>>p[i].x>>p[i].y;
       q[i]=p[i];
    }
    sort(p+1,p+n+1,cmp1);
    sort(q+1,q+n+1,cmp2);
    // q[1].print();
    int s1=m/q[1].sum(),rest=m-s1*q[1].sum();
    int s2=0,cnt=1;int s3=0,r2=rest;
    // cout<<s1<<' '<<rest<<endl;
    bool flag=1;bool flag2=0;
    while(rest>0){
        s2++;
        // cout<<p[cnt].x<<endl;
        if(p[cnt]==q[1]&&flag){ 
            flag=0;cnt++;continue;
        }
        rest-=p[cnt].x;
        if(p[cnt].y>p[cnt+1].x) cnt++;
        else{ flag2=1;       
            while(rest>0){
                rest-=-p[cnt].y;
                if(rest<=0) break;
                rest-=-p[cnt].x;
            }
            break;
        }
    }
    int las=0;
    if(rest<0){
        s2--;cnt--;
        las=rest+p[cnt].x;
    }
    int ans=s1*2+s2;
    // if(q[1].x>=q[1].y){
    //     cout<<ans;
    //     return 0;
    // }
    
    
    // if(!flag2){
    //     int sum=0,count=0;
    //     int now=q[1].y;int nowcount=0;
    //     while(count>=nowcount&&cnt<=n+1){
    //         if(p[cnt]==q[1]&&flag){
    //             flag=0;cnt++;continue;
    //         }
    //         while(sum>=now){
    //             nowcount++;
    //             sum-=now;
    //             if(now==q[1].y) now=q[1].x;
    //             else if(now==q[1].x) now=q[1].y;
    //         }
    //         sum+=p[cnt].x;
    //         cnt++;count++;
    //     }
    //     ans=max(ans,ans-nowcount+count);
    // }
    if(!flag2){
        int sum=0,count=0;
        int now=q[1].y;
        while(1){
            while(sum<=now+las){
                if(p[cnt]==q[1]&&flag){ 
                    flag=0;cnt++;
                }
                sum+=p[cnt++].x;
                count++;
            }
            cnt--;count--;
            las=now+las-(sum-p[cnt].x);
            sum=0;
            if(count<1) break;
            else ans+=count-1;
            count=0;
            if(now==q[1].y) now=q[1].x;
            else if(now==q[1].x) now=q[1].y;
        }
    }






    cout<<ans;
    // cout<<endl;
    // for(int i=1;i<=n;i++) p[i].print();
    // for(int i=1;i<=n;i++) q[i].print();
    fclose(stdin);fclose(stdout);
    return 0;
}