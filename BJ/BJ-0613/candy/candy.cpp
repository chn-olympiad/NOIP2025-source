#include <bits/stdc++.h>
using namespace std;
#define int long long int
const int N = 1e5+5;
struct node{
    int l, r, id;
}e[N];
int n, m, minn=LONG_MAX, ans=0, p, sum=0 ,d[N];
bool vis[N];
double s1, s2;
bool cmp(node a, node b){
    return a.l < b.l;
}
signed main(){
    freopen("candy7.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    memset(vis,0,sizeof(vis));
    scanf("%lld%lld", &n, &m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld", &e[i].l, &e[i].r);
        e[i].id = i;
        if( (minn > (e[i].l + e[i].r)) || ( (minn == (e[i].l + e[i].r)) && (e[i].l > e[p].l) ) ){
            minn = e[i].l + e[i].r;
            p=i;
        }
        //cout<<e[p].l<< "\n" ;
    } //
    sort(e+1, e+1+n, cmp);
    s1=minn/2.0;//cout<<s1<< "\n" ;
    //e[n+1].l = e[n+1].r = minn;
    for(int i=1;i<=n;i++){
        if( e[i].id != p){
            s2=e[i].l/1.0;
            //cout<<s2<< "\n" ;
            if(s2<=s1){
                //m-=e[i].l;
                vis[i]=1;
            }else{
                break;
            }
            ans++;sum+=e[i].l;
            if(m<sum){
                printf("%lld", ans);
                return 0;
            }
        }else{
            break;
        }
    }
    m-=sum;
    while(m>=minn){
        m-=minn;
        ans+=2;
    }
    if(m==0){
        printf("%lld", ans);
        return 0;
    }
    for(int i=1;i<=n;i++){
        if(vis[i])d[i]=e[i].r;
        else d[i]=e[i].l;
    }
    sort(d+1, d+1+n);
    for(int i=1;i<=n;i++){
        //cout<<d[i]<< " " ;
        if(m<d[i])break;
        m-=d[i];ans++;
    }
    printf("%lld", ans);
    /*
    cout<<minn<< " " <<p<< "\n" ;
    for(int i=1;i<=n+1;i++){
        cout<<e[i].l<< " " <<e[i].r<< " " <<e[i].id<< "\n" ;
    }

    cout<<ans<< " " <<sum<< "\n" ;
    */

    return 0;
}
