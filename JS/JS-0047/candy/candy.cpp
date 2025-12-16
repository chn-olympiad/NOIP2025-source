#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n;
unsigned long long m;
ll ans;
ll price[100005][2];
pair<ll,ll> pa[100005];
ll vis[100005];

ll p1[100005],p2[100005];
ll brute23(ll step,ll money,ll rec1,ll rec2){
    ll res=0;
        if(money>=price[1][rec1%2]){
            res=max(res,brute23(step+1,money-price[2][rec1%2],rec1+1,rec2));
        }if(money>=price[2][rec2%2]){
            res=max(res,brute23(step+1,money-price[2][rec2%2],rec1,rec2+1));
        }
    return max(step,res);
}
int main(){
    //cout<<"go"<<endl;
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(n<=1){
        ll x,y;
        cin>>x>>y;
        ll cnt=1;
        while(m){
            if(cnt%2){
                if(m>=x){
                    m-=x;
                    ans++;
                }else break;
            }else{
                if(m>=y){
                    m-=y;
                    ans++;
                }else break;
            }cnt++;
        }cout<<ans<<'\n';
        return 0;
    }if(n<=2){
        for(int i=1;i<=n;i++){
            cin>>price[i][0]>>price[i][1];
        }cout<<brute23(0,m,0,0)<<'\n';
        return 0;
    }else{
        long long mi=1e11;
        for(int i=1;i<=n;i++){
            cin>>pa[i].first>>pa[i].second;
            mi=min(pa[i].first+pa[i].second,mi);
        }ans+=2*(m/mi);
        m-=(m/mi)*mi;
        //cout<<"Mi="<<mi<<'\n';
        sort(pa+1,pa+1+n);
        //for(int i=1;i<=n;i++) cout<<pa[i].first<<' '<<pa[i].second<<'\n';
        int i=1;
        ll cnt=0;
        for(i=1;i<=n;i++){
            if(m>=pa[i].first){
                ans++;
                m-=pa[i].first;
            }else break;
        }cnt=mi+m;
        ll tot=0;

        do{
                tot=0;
            for(;i<=n;i++){
                if(cnt>=pa[i].first){
                    tot++;
                    cnt-=pa[i].first;
                }else break;
            }if(tot>2){
                ans-=2;
                ans+=tot;
            }cnt+=mi;
            //if(tot<=2) break;
        }while(tot>=2);

        cout<<ans<<'\n';
        return 0;
    }
/*
    bool specialA=1;
    ll minn=1e10;
    for(int i=1;i<=n;i++){
            cin>>p1[i]>>p2[i];
            minn=min(minn,p1[i]+p2[i]);
            if(p1[i]!=p1[i]) specialA=0;
        }
    if(specialA){
        cout<<m/(minn/2)<<'\n';
        return 0;
    }




        ans+=2*(m/minn);
        m-=(m/minn)*minn;
        sort(p1+1,p1+1+n);
        for(int i=1;i<=n;i++){
            if(m>=p1[i]){
                ans++;
                m-=p1[i];
            }else break;
        }cout<<ans<<'\n';
*/
    return 0;
}
