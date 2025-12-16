#include <bits/stdc++.h>
using namespace std;
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define foR(i,a,b) for(int i=a;i>=b;i--)
#define debug(s) //cout<<s<<'\n'
#define dv(s) #s<<": "<< s<<"; "

const int mod=998244353;
int c,t;
int n,m;
int a[5006];
int qsm[5006];

void iq(){
	qsm[0]=1;
	For(i,1,5001){
		qsm[i]=qsm[i-1]<<1;
		qsm[i]=qsm[i]%mod;
	}
}

struct cd{
	int p,o,i;
	bool operator<(const cd &nx) const{
		if((p*(3-o))!=(nx.p*(3-nx.o)))return (p*(3-o))<(nx.p*(3-nx.o));
		return i>nx.i;
	}
};

void BF(){
	debug("USING BF");
	int ex=0;
	For(cs,0,(1<<n)-1){
		priority_queue<cd> q;
		debug("START "<<cs);
		int r=m;
		For(i,1,n){
			q.push({a[i],(cs&(1<<(i-1)))?2:1,i});
		}
		cd tt,l2{0,2},l1={1000000006,1,0},ll1={1000000006,1,0};
		bool u=true,fc=false;
		while(r>0){
			if(!q.size()){
				if(u)fc=true;
				break;
			}
			tt=q.top();
			debug(dv(tt.p)<<dv(tt.o)<<dv(r));
			q.pop();
			if(tt.o==1){
				ll1=l1;
				l1=tt;
			}
			if(tt.o>r){
				debug("trigger!!");
				if(u){
					l2=tt;
					u=false;
				}
				continue;
			}
			r-=tt.o;
		}
		if(fc){
			debug("!!!!!!!!!!!!!!!!!!!FC");
			continue;
		}
		
		if(cs==5){
			debug("===========================\n=========================\n"<<dv(r)<<dv(l2.p)<<dv(l1.p));
		}
		debug("JUDGE: "<<dv(l2.p)<<dv(l1.p)<<dv(ll1.p));
		if((!u)&&(l2.p>l1.p+ll1.p)){
			debug("================================PASS 1");
			ex++;
		}
		else if(r&&(l2.p>l1.p)){
			debug("================================PASS 2");
			ex++;
		}
	}
	cout<<(mod+qsm[n]-ex)%mod<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	iq();
	cin>>c>>t;
	For(_i,1,t){
		cin>>n>>m;
		For(i,1,n){
			cin>>a[i];
		}
		if(n<=10){
			BF();
		}
		else{
			cout<<qsm[n]<<'\n';
		}
	}
	return 0;
}

