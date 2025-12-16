#include<bits/stdc++.h>
using namespace std;
int n,m;
const int N=100010;
struct candy{
    int a;
    int b;
    double hf;
    int an;
}c[N];
bool cmp(candy a,candy b){
    return a.hf<b.hf;
}
bool cmp2(candy a,candy b){
    return a.b<b.b;
}
int ans = 0;
int cnt = 0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].a>>c[i].b;
        c[i].hf=(c[i].a+c[i].b)/2.0;
        c[i].an=c[i].a+c[i].b;
    }
    sort(c+1,c+n+1,cmp);
    /*
    for(int i=1;i<=n;i++){
        cout<<c[i].hf<<" "<<c[i].a<<" "<<c[i].b<<endl;
    }*/
    //cout<<c[1].hf;
    for(int i=2;i<=n;i++){
        if(c[i].a<=c[1].hf){
            cnt+=c[i].a;
            ans++;
        }
    }
    //cout<<cnt<<" ";
    int l = m-cnt;
    int t = l;
    while(t>=c[1].an){
        t-=c[1].an;
        ans += 2;
    }
    //cout<<t<<" ";
    //cout<<c[1].a<<" ";
    if(t>=c[1].a){
        ans++;
        t-=c[1].a;
    }
    //cout<<t<<" ";
    sort(c+1,c+n+1,cmp);
    if(t>=c[1].b) ans++;
    cout<<ans;
    return 0;
}
