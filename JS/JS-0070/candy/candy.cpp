#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,m1;
ll x[2][100010],y[100010];
ll ans=0,ans2=0;
ll w=1000000;
vector<int> vec;
stack<int>s;
bool cmp(int a,int b){
    if(x[y[a]][a]==x[y[b]][b]) return x[1-y[a]][a]<x[1-y[b]][b];
    return x[y[a]][a]<x[y[b]][b];
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[0][i]>>x[1][i];
        y[i]=0;
        w=min(w,x[1][i]+x[0][i]);
        vec.push_back(i);
    }
    /*m1=m;
    for(int i=1;i<=n;i++) cout<<i<<' '<<x[1][i]+x[0][i]<<endl;
    cout<<w<<' '<<m1<<endl;
    cout<<endl;
    ans2=m1/w;
    ans2*=2;
    m1%=w;
    cout<<w<<' '<<m1<<' '<<ans2<<endl;
    cout<<endl;
    while(m1>=0){
        sort(vec.begin(),vec.end(),cmp);
        int v=vec[0];
        for(int i=1;i<=n;i++) cout<<x[y[i]][i]<<' ';
        cout<<endl;
        m1-=x[y[v]][v];
        if(m1<0) break;
        y[v]=1-y[v];
        ans2++;
        cout<<ans2<<' '<<v<<' '<<m1<<endl;
        for(int i=1;i<=n;i++) cout<<x[y[i]][i]<<' ';
        cout<<endl;
        for(int j=0;j<n;j++){
            int i=vec[j];
            cout<<x[y[i]][i]<<' ';
        }
        cout<<endl<<endl;
    }
    cout<<ans2<<endl;
    cout<<endl<<endl;
    for(int i=1;i<=n;i++) y[i]=0;*/
    while(m>=0){
        sort(vec.begin(),vec.end(),cmp);
        int v=vec[0];
        int v1=vec[1];
        if(w<x[y[v]][v]+x[y[v1]][v1]){
            ans+=m/w;
            ans+=m/w;
            m%=w;
        }
        //for(int i=1;i<=n;i++) cout<<x[y[i]][i]<<' ';
        //cout<<endl;
        m-=x[y[v]][v];
        if(m<0) break;
        s.push(v);
        y[v]=1-y[v];
        ans++;
        /*cout<<"TEXT :"<<ans<<' '<<v<<' '<<m<<endl;
        for(int i=1;i<=n;i++) cout<<x[y[i]][i]<<' ';
        cout<<endl;
        for(int j=0;j<n;j++){
            int i=vec[j];
            cout<<x[y[i]][i]<<' ';
        }
        cout<<endl<<endl;*/
    }
    //cout<<ans<<' '<<ans2<<endl;
    cout<<ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
