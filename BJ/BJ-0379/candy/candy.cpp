#include<bits/stdc++.h>

using namespace std;

struct node{
    double x,y,mid;
};

bool cmp(node &a,node &b){
    if(a.mid==b.mid) return a.x<b.x;
    return a.mid<b.mid;
}

bool cmp2(node &a,node &b){
    return a.x<b.x;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    long long n,m,ans=0ll;

    cin>>n>>m;

    vector<node>v(n+1,{0.0,0.0,0.0});

    for(int i=1;i<=n;i++){
        cin>>v[i].x>>v[i].y;
        v[i].mid=(v[i].x+v[i].y)/2.0;
    }

    sort(v.begin()+1,v.end(),cmp);

    double minn=v[1].mid;

    for(int i=2;i<=n;i++){
        if(v[i].x<minn&&m-v[i].x>=0){
            ans++;
            m-=v[i].x;
            v[i].x=0;
        }
    }

    int lst=m%int(v[1].x+v[1].y);
    ans+=(m-lst)/(v[1].x+v[1].y)*2;
    m=lst;

    sort(v.begin()+1,v.end(),cmp2);

    for(int i=1;i<=n;i++){
        if(v[i].x!=0&&m-v[i].x>=0){
            ans++;
            m-=v[i].x;
        }
    }

    cout<<ans<<endl;
}
