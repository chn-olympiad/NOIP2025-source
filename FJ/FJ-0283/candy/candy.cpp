#include <bits/stdc++.h>
using namespace std;

const int N=1e5+5;
int n;
struct cdy{
	int f,s,sum;
	int na;
}c1[N],c2[N];
long long m,ans;

bool cp(cdy x,cdy y){
	return x.f<y.f;
}

bool c_p(cdy x,cdy y){
	return x.sum<y.sum;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c1[i].f>>c1[i].s;
		c1[i].sum=c1[i].f+c1[i].s;
		c1[i].na=i;
		c2[i]=c1[i];
	}
	sort(c1+1,c1+n+1,cp);
	sort(c2+1,c2+n+1,c_p);
	ans=ans+(m/c2[1].sum)*2;
	m%=c2[1].sum;
	int g=1;
	for(int i=1;i<=n;i++){
		if(m-c1[i].f<0)continue;
		m-=c1[i].f;
		ans++;
		g=i;
	}
	//for(int i=1;i<=n;i++)cout<<c1[i].f<<" "<<c1[i].sum<<endl;
	int t=g+1,num=0,flag=0,q=-1e9;
	for(int i=1;i<=n;i++){
		int mn=m+i*c2[1].sum;
		for(int j=t;j<=n;j++){
			if(flag+c1[j].f>mn){
				break;
			}
			num++;
			flag+=c1[j].f;
		}
		q=max(q,num-i*2);
		if(num<i*2+1){
			break;
		}
		t=g+1+num;
	}
	ans=max(ans+q,ans);
	cout<<ans;
	return 0;
}
