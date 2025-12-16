#include<bits/stdc++.h>
#define ll long long
#define cl const long long
#define pb push_back
#define ppb pop_back
using namespace std;
cl INF = 0x3f3f3f3f;
struct C
{
    bool flg;
    ll data,id;
    C():data(INF),id(0),flg(0){}
    C(ll x,ll idx,bool f):data(x),id(idx),flg(f){}
    friend bool operator < (C a,C b){
        if(a.flg==0&&b.flg==0)
            return a.data>b.data;
        else if(a.flg==1&&b.flg==1)
            return a.data>b.data;
        else if(a.flg==1)
            return a.data>b.data*2;
        else    
            return a.data*2>b.data;
    }
};

priority_queue<C> P,Q;
bool flgA=1,flgB=1;
ll n,m_;
ll minx=INF,miny=INF;
ll x[100010],y[100010],b[100010];

void init(){
    cin>>n>>m_;
    for(int i=1;i<=n;++i){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]) flgA=0;
        if(x[i]<y[i]) flgB=0; 
        // b[i]=x[i]+y[i];
    }
    // sort(b+1,b+1+n);
}

ll sol(ll m){
    ll asw=0;
    for(int i=1;i<=n;++i){
        Q.push(C(x[i],i,0));
        Q.push(C(x[i]+y[i],i,1));
    }
    while(m>=Q.top().data){
        C tmp=Q.top();
        Q.pop();
        if(tmp.flg==1){
            asw+=(m/tmp.data)*2;
            m%=tmp.data;
            continue;
        }
        ++asw;
        m-=tmp.data;
        ll id=tmp.id;
        if(tmp.data==x[id])
            Q.push(C(y[id],id,0));
        else if(tmp.data==y[id])
            Q.push(C(x[id],id,0));
        else 
            cerr<<"Err:"<<tmp.data<<' '<<id<<endl;
    }
    return asw;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init();
    ll ans=0;
    ans=sol(m_);
    cout<<ans<<'\n';
    return 0;
}





// #include<bits/stdc++.h>
// #define ll long long
// #define cl const long long
// #define pb push_back
// #define ppb pop_back
// using namespace std;
// cl INF = 0x3f3f3f3f;
// struct C
// {
//     ll data,id;
//     C():data(INF),id(0){}
//     C(ll x,ll idx):data(x),id(idx){}
//     friend bool operator < (C a,C b){
//         return a.data>b.data;
//     }
// };

// priority_queue<C> P,Q;
// bool flgA=1,flgB=1;
// ll n,m_;
// ll minx=INF,miny=INF;
// ll x[100010],y[100010],b[100010];

// void init(){
//     cin>>n>>m_;
//     for(int i=1;i<=n;++i){
//         cin>>x[i]>>y[i];
//         if(x[i]!=y[i]) flgA=0;
//         if(x[i]<y[i]) flgB=0; 
//         b[i]=x[i]+y[i];
//     }
//     sort(b+1,b+1+n);
// }

// ll sol1(ll m){
//     ll ans1=0;
//     ans1+=(m/b[1])*2;
//     m%=b[1];
//     for(int i=1;i<=n;++i){
//         P.push(C(x[i],i));
//     }
//     while(m>=P.top().data){
//         C tmp=P.top();
//         P.pop();
//         m-=tmp.data;
//         ++ans1;
//         ll id=tmp.id;
//         if(tmp.data==x[id])
//             P.push(C(y[id],id));
//         else if(tmp.data==y[id])
//             P.push(C(x[id],id));
//         else 
//             cerr<<"Err1:"<<tmp.data<<' '<<id<<endl;
//     }
//     return ans1;
// }

// ll solbru(ll m){
//     ll ans2=0;
//     for(int i=1;i<=n;++i){
//         Q.push(C(x[i],i));
//     }
//     while(m>=Q.top().data){
//         C tmp=Q.top();
//         Q.pop();
//         m-=tmp.data;
//         ++ans2;
//         ll id=tmp.id;
//         if(tmp.data==x[id])
//             Q.push(C(y[id],id));
//         else if(tmp.data==y[id])
//             Q.push(C(x[id],id));
//         else 
//             cerr<<"Err2:"<<tmp.data<<' '<<id<<endl;
//     }
//     return ans2;
// }

// int main(){
//     // freopen("candy.in","r",stdin);
//     // freopen("candy.out","w",stdout);
//     ios::sync_with_stdio(0);
//     cin.tie(0);cout.tie(0);
//     init();
//     ll ans=0;
//     if(m_<=10000){
//         ans=max(sol1(m_),solbru(m_));//65pts
//         // cout<<"H";
//     }
//     else if(flgA==1||flgB==1)
//         ans=sol1(m_);
//     else 
//         ans=solbru(m_);
//     cout<<ans<<'\n';
//     return 0;
// }
