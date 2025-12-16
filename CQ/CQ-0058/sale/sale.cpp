#include<bits/stdc++.h>
#define int long long
#define mp make_pair
using namespace std;
typedef pair<int,int> pii;
typedef tuple<int,int,int> tpi;
const int P=998244353,V=5000;
signed p2[V+1],C[V+1][V+1];
inline int add(int x,int y){
  int s=x+y; if(s>=P)s-=P; return s;
}
inline void self_add(int &x,int y){
  if((x+=y)>=P)x-=P;
}
signed main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0); cout.tie(0);
  for(int i=p2[0]=1;i<=V;i++)
    p2[i]=add(p2[i-1],p2[i-1]);
  for(int i=C[0][0]=1;i<=V;i++)
    for(int j=C[i][0]=1;j<=V;j++)
      C[i][j]=add(C[i-1][j],C[i-1][j-1]);
  int id,t; cin>>id>>t;
  while(t--){
    int n,m,r=0; cin>>n>>m;
    vector<int> a(n);
    for(auto &i:a)cin>>i,i<<=1;
    sort(a.begin(),a.end());
    if(n<=10){
      for(int S=0;S<1<<n;S++){
        vector<tpi> b(n);
        for(int i=0;i<n;i++)
          b[i]=make_tuple(a[i],(S>>i&1)+1,i);
        sort(b.begin(),b.end(),[&](tpi x,tpi y){
          int vx=get<0>(x)/get<1>(x),vy=get<0>(y)/get<1>(y);
          if(vx!=vy)return vx>vy;
          if(get<1>(x)!=get<1>(y))return get<1>(x)>get<1>(y);
          return get<2>(x)<get<2>(y);
        });
        vector<pii> fn;
        vector<bool> vs(n);
        int w=m;
        for(auto x:b){
          int a,d,id; tie(a,d,id)=x;
          if(w>=d)w-=d,fn.emplace_back(a,d),vs[id]=true;
        }
        bool vld=true;
        vector<int> a;
        for(int i=fn.size()-1;~i&&a.size()<2;i--)
          if(fn[i].second==1)a.emplace_back(fn[i].first);
        if(a.size()>1){
          int tg=a[0]+a[1];
          for(int i=0;i<n;i++)
            if(!vs[get<2>(b[i])]&&get<0>(b[i])>tg){vld=false; break;}
        }
        if(!a.empty()&&w>0){
          for(int i=0;i<n;i++)
            if(!vs[get<2>(b[i])]&&get<0>(b[i])>a[0]){vld=false; break;}
        }
        if(!vld)r++;
      }
    }
    cout<<add(p2[n],P-r)<<'\n';
  }
  return 0;
}