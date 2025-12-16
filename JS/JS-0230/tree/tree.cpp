#include <bits/stdc++.h>
#define rep(i,n,m) for(int i=n;i!=m;i+=((m-n)/abs(m-n)))
#define mk make_pair
#define pb push_back
typedef long long ll;
using namespace std;
const int N=8010;
struct node{
    int father;
    int depth;
    int sz;
    int mex,vul;
    int heavyson;
    vector<int> pson;
}t[N];
int n,m;
void init(){
    rep(i,1,n){
        t[i].father=-1;
        t[i].depth=t[i].vul=t[i].mex=t[i].sz=0;
        t[i].pson.clear();
        t[i].heavyson=-1;
    }
}
void getsz(int v){
    if(t[v].pson.empty())
        {t[v].sz=1;return ;}
    int k=-1;
    for(auto a:t[v].pson){
        getsz(a);
        if(t[a].sz>k){
            k=t[a].sz;
            t[v].heavyson=a;
        }
        t[v].sz+=t[a].sz;
    }
    t[v].sz++;
 //   cout<<" "<<v<<" : "<<t[v].sz<<" "<<t[v].depth<<" "<<t[v].father<<endl;
}

void slt(int v){
    if(t[t[v].heavyson].sz==1){
        t[v].mex=t[v].sz+1;
        t[v].vul=t[v].sz-1;
        return ;
    }
    slt(t[v].heavyson);
    int cur=t[t[v].heavyson].vul+1;
    for(auto u:t[v].pson){
        if(u==t[v].heavyson)t[v].mex+=t[u].mex;
        else if(t[u].sz==1)cur++;
        else{
            slt(u);
            if((t[v].depth+1)*t[u].sz>=t[u].mex)cur+=t[u].sz;
            else t[v].mex+=t[u].mex;
        }
    }
    t[v].vul=cur;
    t[v].mex+=cur+1;
//    cout<<"mex of "<<v<<" is "<<t[v].mex<<endl;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int Q;
    cin>>Q;
    while(Q--){
        cin>>n>>m;
        init();
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            t[i].father=p;
            t[p].pson.pb(i);
            t[i].depth=t[p].depth+1;
        }
        getsz(1);
        slt(1);
        cout<<t[1].mex<<endl;
    }
    return 0;
}
