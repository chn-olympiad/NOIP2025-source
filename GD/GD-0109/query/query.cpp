#include<bits/stdc++.h>

#define int long long
#define mem(x,y) memset(x,y,sizeof(x))
#define rep(i,l,r) for(int i = l;i <= r;i ++)
#define dep(i,l,r) for(int i = l;i >= r;i --)

using namespace std;

int read(){
    int s = 0,w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){if(ch == '-')w = -1;ch = getchar();}
    while(ch >= '0' && ch <= '9')s = s * 10 + ch - '0',ch = getchar();
    return s * w;
}

void chkmax(int &x,int y){x = max(x,y);}

struct node{
    int l;
    int r;
    int w;
};

int n,m;
int a[1000010];
int pre[1000010];
int ans[1000010];

vector <node> q;
set <int> st;
vector <int> del;

bool cmp(node x,node y){return x.w > y.w;}

inline int qry(int l,int r){return pre[r] - pre[l - 1];}

signed main(){
     freopen("query.in","r",stdin);
     freopen("query.out","w",stdout);
    cin>>n;
    rep(i,1,n)a[i] = read();
    rep(i,1,n)pre[i] = pre[i - 1] + a[i];
    cin>>m;
    while(m --){
        int L,R;
        L = read(),R = read();
        q.clear();
        rep(len,L,R){
            rep(i,1,n - len + 1){
                int j = i + len - 1;
                int v = qry(i,j);
                q.push_back({i,j,v});
              //  cout<<"i = "<<i<<",j = "<<j<<",v = "<<v<<endl;
            }
        }
        sort(q.begin(),q.end(),cmp);
        rep(i,1,n)st.insert(i),ans[i] = 0;
        for(node now : q){
            if(st.size() == 0)break;
            int l = now.l,r = now.r,w = now.w;
           // cout<<"l = "<<l<<",r = "<<r<<",w = "<<w<<endl;
            auto it1 = st.lower_bound(l);
            auto it2 = st.upper_bound(r);
            if(it1 == st.end())continue;
          //  assert(*it1 <= *it2 && *it1 >= l && *it2 <= r);
           // if((*it1) > (*it2))continue;
            del.clear();
           // cout<<"LL = "<<(*it1)<<",RR = "<<(*it2)<<endl;
            for(auto p = it1;p != it2;p ++){
                if((*p) < l || (*p) > r)continue;
                ans[(*p)] = w;
             //   if((*p) == 4)cout<<"l = "<<l<<",r = "<<r<<",w = "<<w<<endl;
              //  cout<<"w = "<<w<<endl;
               // cout<<"*p = "<<(*p)<<endl;
                del.push_back(*p);
            }
            for(int v : del)st.erase(v);
        }
       // rep(i,1,n)cout<<"i = "<<i<<",ans = "<<ans[i]<<endl;
        unsigned long long s = 0;
        rep(i,1,n)s ^= ((unsigned long long)(ans[i]) * (unsigned long long)(i));
        cout<<s<<endl;
    }
}
