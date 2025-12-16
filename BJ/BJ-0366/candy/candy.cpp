#include<bits/stdc++.h>
using namespace std;
int tt;
long long cost = 0,cnt = 0;
const int MAXN = 1e5+5;
struct node{
    int a,b,c;
    int s;
}G[MAXN];
int z[MAXN];
bool cmp1(node x,node y){
    return x.s < y.s;
}
bool cmp2(node x,node y){
    return x.a < y.a;
}
bool cmp3(int x,int y){
    return x<y;
}
//void solve1(){

//}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> G[i].a >> G[i].b;
        G[i].s = G[i].a+G[i].b;
        G[i].c = 1;
    }
    sort(G+1,G+1+n,cmp1);

    tt = G[1].s;
    int ta = G[1].a;
    int tb = G[1].b;
    while(1){
        if(G[1].c==1){
            cost += G[1].a;
            if(cost > m){
                cost -= G[1].a;
                break;
            }
            G[1].c = 2;
            cnt++;
            //cout << G[1].a<<" ";
        }
        else if(G[1].c==2){
            cost += G[1].b;
            if(cost > m){
                cost -= G[1].b;
                break;
            }
            G[1].c = 1;
            cnt++;
            //cout << G[1].b<<" ";
        }

    }

    //sort(G+1,G+1+n,cmp2);
    //int lim = G[1].b;
    for(int i=1;i<=n;i++){
        //if(G[i].a<=lim && G[i].a<=G[1].a){
            cost += G[i].a;
            if(cost > m){
                cost -= G[i].a;
                break;
            }
            G[i].c = 2;
            cnt++;
            cout << G[i].a << " ";
        //}
    }
    long long ans = cnt;

    for(int i=1;i<=n;i++){
        if(G[i].c==1){
            z[i] = G[i].a;
        }
        else{
            z[i] = G[i].b;
        }
    }
    sort(z+2,z+n+1,cmp3);
    for(int i=2;i<=n;i++){
        if(cost+z[i]<=m && z[i]<=tt){
            cost+=z[i];
            //cout << z[i] << " ";
            cnt++;
            ans = max(ans,cnt);
        }
        else if(cost+z[i]>m && z[i]<=tt){
            while(cost+z[i]>m){
                if(G[1].c==2){
                    cost-=G[1].a;
                    G[1].c=1;
                    cnt--;
                }
                else{
                    cost-=G[1].b;
                    G[1].c=2;
                    cnt--;
                }
            }
            cost+=z[i];
            //cout << z[i] << " ";
            cnt++;
            ans = max(ans,cnt);
        }
        else break;
    }
    //for(int i=1;i<=n;i++)
    //cout<<endl<<cost << " ";
    cout << ans << endl;
    //for(int i=1;i<=n;i++){
    //    cout << G[i].a << " " << G[i].b << endl;
    //}
    return 0;
}
