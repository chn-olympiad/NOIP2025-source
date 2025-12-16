#include <bits/stdc++.h>
using namespace std;
long long n,m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(n==1)
    {
        long long x,y;
        cin>>x>>y;
        ans+=m/(x+y)*2;
        m%=(x+y);
        if(m>=x)
        {
            ans++;
        }
        cout<<ans;
        return 0;
    }
    if(n==2)
    {
        long long x,xx,y,yy;
        cin>>x>>xx>>y>>yy;
        if((x+xx)<=(y+yy)){
            ans+=m/(x+xx)*2;
            m%=(x+xx);
            if(x<=y&&x<=m)
            {
                ans++;
                m-=x;
                if(y<=m)
                {
                    cout<<ans+1;
                    return 0;
                }
            }
            else if(y<=x&&y<=m)
            {
                ans++;
                m-=y;
                if(x<=m)
                {
                    cout<<ans+1;
                    return 0;
                }
            }
            cout<<ans;
            return 0;
        }
        else{
            ans+=m/(y+yy)*2;
            m%=(y+yy);
            if(y<=x&&y<=m)
            {
                ans++;
                m-=y;
                if(x<=m)
                {
                    cout<<ans+1;
                    return 0;
                }
            }
            else if(x<=y&&x<=m)
            {
                ans++;
                m-=x;
                if(y<=m)
                {
                    cout<<ans+1;
                    return 0;
                }
            }
            cout<<ans;
            return 0;
        }
    }
    else
    {
        long long minn=1000000000000;
        for(int i=1;i<=n;i++){
            long long a,b;
            cin>>a>>b;
            minn=min(minn,a);
        }
        cout<<m/minn;
    }
    return 0;
}
