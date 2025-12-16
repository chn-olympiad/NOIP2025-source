#include<bits/stdc++.h>
#define int long long
using namespace std;
void testread(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}
int read(){
    int f=1,n=0;
    char ch=getchar_unlocked();
    for(;!isdigit(ch);ch=getchar_unlocked())if(ch=='-')f=-1;
    for(;isdigit(ch);ch=getchar_unlocked())n=n*10+(ch-48);
    return n*f;
}
pair<int,int>c[100010];
signed main(){
    testread();
    int n=read(),m=read();
    for(int i=1;i<=n;i++){
        int u=read(),v=read();
        c[i].first=u+v,c[i].second=u;
    }
    sort(c+1,c+1+n);
    int ans=(m/c[1].first);
    m-=c[1].first*ans;
    int x=c[1].second,y=c[1].first-c[1].second;
    ans*=2;
    if(m>=c[1].second)m-=c[1].second,ans++;
    for(int i=1;i<=n;i++)swap(c[i].first,c[i].second);
    swap(c[1],c[n]);
    sort(c+1,c+n);
    int res=ans,cost=ans;
    for(int i=1;i<n;i++){
        if(m-c[i].first>=0){
            m-=c[i].first;
            ans++;
        }else{
            while(m<c[i].first){
                if(cost%2==1)m+=x,cost--,ans--;
                else m+=y,cost--,ans--;
            }
            m-=c[i].first;
            ans++;
        }
        res=max(res,ans);
    }
    cout<<res;
    return 0;
}