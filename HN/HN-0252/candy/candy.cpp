#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5;
int n,m;
int zong=0;
int xiao=10000000;
int xiao2=1000000;
int xiao3=1000000;
int xiao4=1000000;
int minn=10000000;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(n==1)
    {
        int x,y;
        cin>>x>>y;
        int ans=x+y;
        int shu=m/ans;
        int sheng=m-shu*ans;
        if(sheng>=x)
        {
            cout<<shu*2+1;
        }
        else{
            cout<<shu*2;
        }
        return 0;
    }
    if(n==2){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(a+b<c+d)
        {
           zong=a+b;
           int shu=m/zong;
           int sheng=m-shu*zong;
           if(sheng>=a||sheng>=c)
           {
               cout<<shu*2+1;
           }
           else{
            cout<<shu*2;
           }
        }
        if(c+d<=a+b)
        {
           zong=c+d;
           int shu=m/zong;
           int sheng=m-shu*zong;
           if(sheng>=a||sheng>=c)
           {
               cout<<shu*2+1;
           }
           else{
            cout<<shu*2;
           }
        }
        return 0;
    }
    int x;
    int y;
    int k=0;
    for(int i=1;i<=n;i++)
    {
        cin>>x>>y;
        if(x!=y)
        {
            k++;
        }

        if(minn>x+y)
        {
            minn=x+y;
        }
        if(xiao>=x)
        {
            xiao=x;
            xiao2=xiao;
            xiao3=xiao2;
            xiao4=xiao3;
        }
    }
    if(k==0)
    {
        int shu=m/minn;
        int sheng=m-shu*minn;
        if(sheng>=x)
        {
            cout<<shu*2+1;
        }
        else{
            cout<<shu*2;
        }
        return 0;
    }
        int shu=m/minn;
        int sheng=m-shu*minn;
        if(sheng-xiao-xiao2-xiao3-xiao4>=0)
        {
            cout<<shu*2+4;
            return 0;

        }
        else if(sheng-xiao-xiao2-xiao3>=xiao)
        {
            cout<<shu*2+3;
            return 0;
        }
        else if(sheng-xiao-xiao2>=xiao)
        {
            cout<<shu*2+2;
            return 0;
        }
        else
        {
            cout<<shu*2+1;
            return 0;
        }
    return 0;
}
