// TODO: candy6.in

#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
constexpr int N = int(1e5+5);
ull n,m;
struct info{
    int i;
    int x,y;
    int cnt=0;
    ull sum;
    info(){init(0,0);}
    info(int rx,int ry){init(rx,ry);}
    void init(int rx,int ry){x=rx;y=ry;sum=x+y;}
    bool operator<(info r){return sum<r.sum;}
    int val(){return cnt>114510?x:(cnt?y:x);}
    
    friend ostream& operator<<(ostream& os,info r){
        os<<" r.x:"<<r.x<<" r.y:"<<r.y<<" r.sum:"<<r.sum<<" r.cnt:"<<r.cnt<<" r.val:"<<r.val()<<"\n";
        return os;
    }

    struct cmp2{
        bool operator()(info r1,info r2){
            return r1.val()<r2.val();
        }
    };
};
int x[N];int y[N];
info d[N];
bool same_flag=true;
ull solve_same(){
    // O(nlogn)
    sort(x+1,x+1+n);
    return m/x[1];
}
ull solve_diff(){
    //1 O(nlogn)
    ull res=0;
    sort(d+1,d+1+n);
    int minsum = d[1].sum/2;
    for(int i=2;i<=n;i++){
        if(d[i].x<=minsum){
            d[i].cnt++;
            m-=d[i].x;
            res++;
        }
    }
    ull tadd=m/d[1].sum;
    ull tres=tadd*d[1].sum;
    ull tdel=m-tres;
    cerr<<tdel<<"\n";
    d[1].cnt+=114514;
    sort(d+1,d+1+n,info::cmp2());
    for(int i=1;i<=n;i++){
        cerr<<d[i]<<endl;
        // if(d[i].cnt>114500)continue;
        if(d[i].val()<=tdel){
            tdel-=d[i].val();
            res++;
            // cerr<<i<<" cost "<<d[i].val()<<" res :"<<m<<"\n";
        }
        else break;
    }
    res+=tadd*2;
    return res;
}
ull solve(){
    if(same_flag)return solve_same();
    return solve_diff();
}
int main(){


    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    // freopen("candy6.in","r",stdin);

    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        d[i].init(x[i],y[i]);d[i].i=i;
        if(same_flag)same_flag=(x[i]==y[i]);
    }
    cout<<solve();
    return 0;
}
