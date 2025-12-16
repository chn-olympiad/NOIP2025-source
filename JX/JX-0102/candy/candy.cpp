#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long int n,m,mmin=1e10,m1,m2,ans=0,pos,cnt=0;
long long int x1[N],x2[N],flag[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x1[i]>>x2[i];
        if(x1[i]+x2[i]<mmin){
            mmin=x1[i]+x2[i];
            pos=i;
            m1=x1[i];
            m2=x2[i];
        }
    }
    x1[pos]=0;
    x2[pos]=0;
    sort(x1+1,x1+n+1);
    if(m1>=m2){
        for(int i=2;i<=n;i++){
        if(flag[i]==1) continue;
        if(i==n) break;
        if(x1[i]+x1[i+1]<=mmin&&i+1<=n){
            flag[i]=1;
            flag[i+1]=1;
            m-=x1[i];
            m-=x1[i+1];
            ans+=2;
        }
    }
    while(m>0){
        m-=mmin;
        cnt+=2;
    }
    if(m==0){
        ans+=cnt;
    }
    else{
        ans+=cnt;
        m+=m2;
        ans--;
        if(m<0){
            ans--;
            m+=m1;
        }
    }
    for(int i=2;i<=n;i++){
        if(flag[i]==0&&m>=x1[i]){
            m-=x1[i];
            ans++;
        }
    }
    cout<<ans;
    }
    else{
        int cs=2;
        while(m>0){
            m-=mmin;
            cnt+=2;
            if(x1[cs]<m2){
                m-=x1[cs];
                flag[cs]=1;
                cs++;
                cnt++;
            }
        }
        if(m==0){
            ans+=cnt;
        }
        else{
            ans+=cnt;
            m+=m2;
            ans--;
            if(m<0&&x1[cs]>m1){
                m+=x1[cs];
                ans--;
                if(m<0){
                    ans--;
                }
            }
            else if(m<0&&x1[cs]<m1){
                m+=m1;
                ans--;
                if(m<0){
                    ans--;
                }
            }
        }
        cout<<ans;
    }
    return 0;
}
