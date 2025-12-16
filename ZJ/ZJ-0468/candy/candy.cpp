#include<bits/stdc++.h>
#define int long long
#define p_ putchar(' ')
#define pn putchar('\n')
#define mk make_pair
#define fr first
#define se second
using namespace std;
int read(){
	int w=1,s=0;
	char ch=getchar();
	while((ch>'9'||ch<'0')&&ch!='-')ch=getchar();
	if(ch=='-'){
		w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=getchar();
	}
	return w*s;
}
void write(int x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>=10){
		write(x/10);
	}
	putchar(x%10+'0');
}
const int NN=2e5+5;
int n,m,N,x[NN],y[NN],ans;
pair<int,int>a[NN];
priority_queue<pair<int,int> >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();m*=2;N=0;int T=0,MAX=0;
	for(int i=1;i<=n;i++){
		x[i]=read();y[i]=read();
		x[i]*=2;y[i]*=2;
		q.push(mk(-x[i],i));
		q.push(mk(-((x[i]+y[i])/2),0));
		if((x[i]+y[i])/2==266)T=i;
	}
	ans=0;
//	for(int i=1;i<=N;i++){
//		write(a[i].fr);p_;write(a[i].se);pn;
//	}
	pair<int,int>t;
	while(!q.empty()){
		t=q.top();
		t.fr=-t.fr;
//		write(t.fr);p_;write(t.se);pn;
		q.pop();
		if(t.se){
			if(m>=t.fr){
				ans++;
				m=m-t.fr;
				MAX=max(MAX,t.fr);
				if(t.se>0){
					q.push(mk(-y[t.se],-t.se));
				}
			}
		}
		else {
			ans+=(m/(2*t.fr))*2;
			m=m%(2*t.fr);
			if(MAX+m>=2*t.fr)ans++,m=m+MAX-2*t.fr;
		}
//		write(ans);pn;
	}
	write(ans);
//	p_;write(m);
//	pn;
//	write(T);
//	pn;write(x[T]);p_;write(y[T]);
}
