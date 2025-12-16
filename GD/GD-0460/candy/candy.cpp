#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N = 2e5+10;
typedef pair<int,int> pii;
struct ccd{
	int f,s;
}mcd[N];
struct cd{
	int id,w;
}f[N],s[N],sm[N];
int vis[N];
int n,m,t,ct,ans,tn;
priority_queue<pii,vector<pii>,greater<pii> > q,b;
bool cmp(cd x,cd y){
	if(x.w==y.w) return x.id<y.id;
	return x.w<y.w;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f[i].w>>s[i].w;
		sm[i].w=f[i].w+s[i].w,sm[i].id=f[i].id=s[i].id=i;
	}
	sort(f+1,f+n+1,cmp);
	sort(sm+1,sm+n+1,cmp);
	for(int i=1;i<=n;i++){
		mcd[f[i].id].f=i;
		mcd[s[i].id].s=i;
	}
	t=sm[1].id,tn=sm[1].w;
	int li=0,ln=0,cnt=0;
	for(int i=1;i<=n;i++){
		if(q.size()&&f[i].w>=q.top().first){
//			cout<<"shy"<<endl;
			int a=q.top().second;
			m+=f[mcd[a].f].w,ans--;//
			vis[a]=0;//
//			cout<<"a="<<a<<endl;
			if(m<tn){
//				cout<<"t"<<endl;
				cout<<ans+1;
				return 0;
			}else{
				ans+=(m/tn)*2;
				m-=(m/tn)*tn;
				break; 
			}
		}
		if(ln+f[i].w>=tn&&vis[t]==1){//?
			ans-=1,m+=ln;
			vis[li]=0;
			if(m<tn){
//				cout<<"tt"<<endl;
				cout<<ans+1;
				return 0; 
			}else{
				ans+=(m/tn)*2;
				m-=(m/tn)*tn;
				break;
			}
		}
		if(m>=f[i].w){
			m-=f[i].w,ans++;
			vis[f[i].id]=1;
			q.push({s[mcd[f[i].id].s].w,f[i].id});
		}else{
//			cout<<"ttt"<<endl;
			cout<<ans;
			return 0;
		}
		cnt++;
	}
	if(cnt==n){
//		cout<<"the"<<endl;
		int a=q.top().second;
		m+=f[mcd[a].f].w,ans--;
		vis[a]=0;
		if(m<tn){
			cout<<ans+1;
		}else{
			ans+=(m/tn)*2;
			m-=(m/tn)*tn;
		}
	}
//	cout<<"ans="<<ans<<endl;
//	cout<<"m="<<m<<endl;
	while(q.size()){
		int a=q.top().second;
		if(!vis[a]) {
			q.pop();
			continue;
		}
		b.push({q.top().first,a});
		q.pop();
	}
	for(int i=1;i<=n;i++){
//		cout<<"id="<<f[i].id<<endl;
//		cout<<vis[f[i].id]<<endl;
		if(vis[f[i].id]) continue;
		b.push({f[i].w,f[i].id});
//		if(m<f[i].w) break;
//		m-=f[i].w;
//		ans++;
	}
//	cout<<"tttt"<<endl;
	while(b.size()){
		int x=b.top().first;
		if(m<x) break;
		m-=x,ans++;
		b.pop(); 
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
