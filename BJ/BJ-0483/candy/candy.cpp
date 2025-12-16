#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[100010],minn=INT_MAX,cnt;
long long m,ans;
queue<int> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        minn=min(minn,x+y);
        a[i]=x;
    }
    //cout<<m<<" "<<minn;
    ans=(m/minn)*2;
    cnt=ans/2;
    m%=minn;
    //cout<<cnt;
    sort(a+1,a+n+1);
    int p=1;
    for(int i=1;i<=n;i++){
        if(m>=a[i]){
            ans++;
            m-=a[i];
        }else{
            a[p]=a[i];
            p++;
        }
    }
    for(int i=1;i<p;i++){
        int sum=a[i+1]+a[i];
        if(i+1<p && sum<minn && cnt>0){
            //cout<<i<<" "<<a[i]<<" ";
            m+=minn-sum;
            //cout<<m<<" ";
            if(m>=minn){
                ans+=2;
                cnt++;
                m-=minn;
            }
            //cout<<ans<<'\n';
            cnt--;
            i++;
        }else{
            if(a[i]>=minn){
                break;
            }
            q.push(i);
            /*if(a[i+1]>=minn || i+1>n){
                break;
            }
            q.push(i+1);*/
        }
    }/*
    for(int i=n;i>=1;i--){
        int sum=a[i-1]+a[i];
        if(i-1>0 && sum<minn && cnt>0){
            m+=minn-sum;
            if(m>=minn){
                ans+=2;
                cnt++;
                m-=minn;
            }
            i--;
            cnt--;
        }else{
            q.push(i);
        }
    }
    cout<<m<<'\n';
    while(!q.empty()){
        cout<<a[q.front()]<<" ";
        q.pop();
    }*/
    while(!q.empty() && m>=a[q.front()]){
        ans++;
        m-=a[q.front()];
        q.pop();
    }
    cout<<ans;
    return 0;
}
//g++ a.cpp -o a -Wall -Wextra -Wconversion -Wshadow -O2 -std=c++14 -static