#include<bits/stdc++.h>// luogu uid=1044226
#define pii pair<int,int>//luogu id=momo2026
#define fi first//千草好可爱阿
#define se second
#define ai3 array<int,3>
#define priq priority_queue
#define int long long
using namespace std;
int n,m,b[114514],x[114514],y[114514],r,ans,AN;
pii z[114514];
signed main(){
    //freopen 完了完了做法不会假了吧CCF的大样例不太能信任阿
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >>n >>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]={x[i]+y[i],i};
    }
    sort(z+1,z+n+1);
    //cout <<m <<' '<< z[1].fi <<' ';
    r=m/z[1].fi*2;
    ans=r;
    m%=z[1].fi;
    //cout <<m <<'\n';
    int asd=z[1].fi,as=z[1].fi-x[z[1].se];
    priq<pii,vector<pii>,greater<pii>> pq;
    for(int i=2;i<=n;i++){
        z[i].fi-=y[z[i].se];
        pq.push(z[i]);
    }
    //cout << asd <<' ' <<as<<'\n';
    AN=ans;
    while(!pq.empty()&&r){
        pii x=pq.top(),y={0,0};
        pq.pop();
        if(!pq.empty()){
            y=pq.top();
            pq.pop();
        }
        //cout <<x.fi <<'\n' << y.fi <<'\n';
        int sa=as;
        if(r%2==1){
            sa=asd-as;
        }
        int xx=(asd-(x.fi+y.fi)),yy=(sa-x.fi),zz=(asd-sa)-y.fi;
        //cout <<yy <<' '<<zz << ' ';
        if(r){
            r--;
            m+=yy;
            //cout << m <<' ';
            AN=max(AN,ans+m/asd*2);
            m+=(asd-sa);
            AN=max(AN,ans+m/asd*2-1);
            m-=(asd-sa);
        }
        if(r){
            r--;
            m+=zz;
            //cout <<m <<' ' ;
            AN=max(AN,ans+m/asd*2);
        }
        //cout <<'\n';
    }
    cout << AN;
    return 0;
}
