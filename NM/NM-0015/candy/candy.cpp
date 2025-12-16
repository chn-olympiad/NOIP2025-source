#include<bits/stdc++.h>
#define int long long
using namespace std;
inline void read(int &x){
    char ch=getchar();
    while(!isdigit(ch)) ch=getchar();
    while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
}
const int N=1e5+10;
int n,m,ans;
struct candy{
    int x,y,idx;
}c[N];
priority_queue<pair<int,int>, vector<pair<int,int> >, greater<pair<int,int> > > q;
vector<pair<int,int> > sl;
signed main(){
    //freopen("candy.in","r",stdin);      never gonna give you up
    //freopen("candy.out","w",stdout);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    for(int i=1;i<=n;i++){
        c[i].idx=i,read(c[i].x),read(c[i].y);
        q.push(make_pair(c[i].x,i));
    }
    while(m>0){
        int w=q.top().first, i=q.top().second;
        int minw=w,mini=i;
        while(w==q.top().first){
            sl.push_back(q.top());
            q.pop();
        }
        if(sl.size()>1){
            for(int k=0;k<sl.size();k++){
                i=sl[k].second;
                if(w==c[i].x){
                    if(c[i].y<minw){
                        minw=c[i].y;
                        mini=i;
                    }
                }else{
                    if(c[i].x<minw){
                        minw=c[i].x;
                        mini=i;
                    }
                }
            }
            for(int i=0;i<sl.size();i++){
                auto can=sl[i];
                if(can.second!=mini){
                    q.push(can);
                }
            }
        }
        sl.clear();
        m-=w;
        if(m>=0) ans++;
        if(w==c[mini].x)q.push(make_pair(c[mini].y,mini));
        else q.push(make_pair(c[mini].x,mini));
    }
    cout<<ans<<'\n';
    return 0;
}
