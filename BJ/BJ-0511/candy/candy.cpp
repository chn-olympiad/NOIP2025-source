#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
struct str{
    int x,y,id;
    bool operator <(const str &X) const{
        if(x+y!=X.x+X.y){
            return x+y<X.x+X.y;
        }
        if(x!=X.x){
            return x<X.x;
        }
        if(y!=X.y){
            return y<X.y;
        }
        return id<X.id;
    }
}a[100010];
int n,m;
struct str2{
    int x,y,id;
    bool operator <(const str2 &X) const{
        if(x!=X.x){
            return x<X.x;
        }
        if(y!=X.y){
            return y<X.y;
        }
        return id<X.id;
    }
};
str tmpbg;
map<int,int> fsol;
int sol(int mid){
    if(fsol.find(mid)!=fsol.end()){
        return fsol[mid];
    }
    int lftm=m-mid*(tmpbg.x+tmpbg.y);
    int ans=2*mid;
    int dbgans=ans;
    //cerr << tmpbg.id << " " << ans << endl;
    set<str2> s2;
    for(int i=1;i<=n;i++){
        s2.insert({a[i].x,a[i].y,a[i].id});
    }
    //cerr << lftm << endl;cerr.flush();
    while(lftm>=(s2.begin()->x)){
        auto tmp=*s2.begin();
        s2.erase(tmp);
        ans++;
        lftm-=tmp.x;
        swap(tmp.x,tmp.y);
        s2.insert(tmp);
        //if((ans-dbgans)%100000==0)cerr << ans-dbgans << endl;cerr.flush();
    }
    //cerr << ans-dbgans << endl;cerr.flush();
    fsol[mid]=ans;
    return ans;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    //cerr << n << " " << m << endl;
    bool flagA=1,flagB=1;
    for(int i=1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
        a[i].id=i;
        flagA&=(a[i].x==a[i].y);
        flagB&=(a[i].x>=a[i].y);
    }
    if(flagA){
        //cerr << "A";
        int minn=1e18;
        for(int i=1;i<=n;i++){
            minn=min(minn,a[i].x);
        }
        cout << m/minn;
        return 0;
    }
    set<str> s;
    for(int i=1;i<=n;i++){
        s.insert(a[i]);
    }
    tmpbg=*s.begin();
    int sumc=0;
    for(int i=1;i<=n;i++){
        sumc+=a[i].x+a[i].y;
    }
    //cerr << sumc << endl;cerr.flush();
    int L=0,R=m/(tmpbg.x+tmpbg.y);
    if(n<=1000&&(R-L+1)<=10000){
        //cerr << "small";
        int ans=0;
        for(int i=L;i<=R;i++){
            ans=max(ans,sol(i));
        }
        cout << ans;
        return 0;
    }
    if(flagB){
        //cerr << "B";
        cout << sol(R);
        return 0;
    }
    //cerr << L << " " << R << endl;cerr.flush();
    while(L<R){
        int mid=(L+R)/2;
        if(sol(mid)<=sol(mid+1)){
            L=mid+1;
        }
        else{
            R=mid;
        }
    }
    int ans=max(sol(L),sol(R));
    L=0,R=m/(tmpbg.x+tmpbg.y);
    while(L<R){
        int mid=(L+R)/2;
        if(sol(mid)<sol(mid+1)){
            L=mid+1;
        }
        else{
            R=mid;
        }
    }
    ans=max({ans,sol(L),sol(R)});
    ans=max({ans,sol((L+R)/2)});
    /*
    for(int i=0;i<=(m/(tmpbg.x+tmpbg.y));i++){
        cout << sol(i) << " ";
    }
    cout << endl;
    */
    cout << ans;
    return 0;
}
/*
          %%%
%%% ZJC WILL AK NOIP %%%
          %%%
*/
