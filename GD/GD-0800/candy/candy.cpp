#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fir first
#define sec second 
using namespace std;
namespace Main{
	const int N=1e6+7;
	int n,m,res;
	int l[N],r[N];
	bool st[N];//buy 1 :0 2:1 
	struct Node{
		int a,b,c;
		inline bool operator<(const Node &Nd)const{
			return Nd.a>a; 
		}
	}; 
	struct Nod{
		int a,b;
		inline bool operator<(const Nod &Nd)const{
			return Nd.a>a; 
		}
	}; 
	struct No{
		int a,b;
		inline bool operator>(const No &Nd)const{
			if(Nd.a==a){
				int t=st[Nd.b]?r[Nd.b]:l[Nd.b];
				int tt=st[b]?r[Nd.b]:l[Nd.b];
				return tt<t;
			}
			return Nd.a<a; 
		}
	};
	Nod d[N]; 
	Node s[N];
	priority_queue<No,vector<No>,greater<No>> dq; 
	inline void main(){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			int x,y;
			scanf("%lld%lld",&x,&y);
			s[i]={x,y,i};
			d[i]={x+y,i};
			l[i]=x;
			r[i]=y; 
		}
		sort(d+1,d+n+1);
		sort(s+1,s+n+1);
//		cout<<s[1].a;
		int i=1,j=1;
		while(m){
			if(j>=n){
				int dd=d[i].a,ddd=s[j].a+s[j+1].a;
				int t=m/dd;
				m-=t*dd;
				res+=t*2;
				break;
			}
			int dd=d[i].a,ddd=s[j].a+s[j+1].a;
//			cout<<dd<<' '<<ddd<<'\n'; 
			if(dd<ddd){
				if(m<dd){
					break;
				}
				int t=m/dd;
				m-=t*dd;
//				printf("t=%lld\n",t);
				res+=t*2;
				break;
			}
			else{
				if(m<ddd){
					break;
				} 
				st[s[j].c]=st[s[j+1].c]=1;
				m-=ddd;
				j+=2;
				res+=2;
			}
		}
		for(int i=1;i<=n;i++){
			if(!st[i]){
				dq.push({l[i],i});
			}
			else{
				dq.push({r[i],i});
			}
		}
		while(dq.size()){
			auto t=dq.top();
			dq.pop();
			if(t.a>m){
				break;
			} 
			else{
				int rr=st[t.b]?l[t.b]:r[t.b];
				if(!st[t.b]){
					dq.push({r[t.b],t.b});
					st[t.b]=1;
				}
				else{
					dq.push({l[t.b],t.b});
					st[t.b]=0;
				}
				++res;
				m-=t.a;
			}
		}
		printf("%lld",res);
		return ;
	}
}             
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	Main::main();
	return 0;
}
/*
2 10
4 1
3 3
*/
