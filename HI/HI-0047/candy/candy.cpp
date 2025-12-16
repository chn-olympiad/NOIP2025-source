#include<bits/stdc++.h>
using namespace std;

const int maxn=1e7;
int n,m;
long long ji[maxn],ou[maxn],all[maxn];
bool f[maxn];
long long ans,mi,now,len,mii;
long ta;
int main(){
	/**/freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(f,0,sizeof(f));
	scanf("%d%d",&n,&m);
	ta=0,mii=INT_MAX;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&ji[i],&ou[i]);
		all[i]=ji[i]+ou[i];
		if(ji[i]==ou[i]){
			ta++;
			mii=min(ji[i],mii);
		}
	}
	if(ta==n){
		ans=m/mii;
		printf("%lld",ans);
		return 0;
	}
	ans=0;
	while(m>0){
	mi=INT_MAX;
	len=mi;
	for(int i=1;i<=n;i++){
		if(f[i]==0){
			/*cout<<"i:"<<i<<" "<<"f:"<<"0"<<" "<<"ji:"<<ji[i]<<" "<<"all:"<<all[i]<<endl;
			cout<<"mi:"<<mi<<" "<<"len:"<<len<<endl;*/
			if(mi>=ji[i]&&len>all[i]){
				mi=ji[i],len=all[i];
				now=i;
			}
			/*cout<<"now:"<<now<<endl<<endl<<endl;*/
		}else{
			/*cout<<"i:"<<i<<" "<<"f:"<<"1"<<" "<<"ou:"<<ou[i]<<" "<<"all:"<<all[i]<<endl;
			cout<<"mi:"<<mi<<" "<<"len:"<<len<<endl;*/
			if(mi>ou[i]&&len>all[i]){
				mi=ou[i],len=all[i];
				now=i;
			}
			/*cout<<"now:"<<now<<endl<<endl<<endl;*/
		}
	}
	if(f[now]==0){
		f[now]=1;
	}else{
		f[now]=0;
	}
	if(m<mi){
		break;
	}else{
		m-=mi;
	}
	ans++;
	/*cout<<"ans:"<<ans<<endl;*/
}
	/*cout<<"m:"<<m<<endl;*/
	if(m==0){
		printf("%lld",ans);
		return 0;
	}else {
		while(m>0){
			mi=INT_MAX;
			len=mi;
			for(int i=1;i<=n;i++){
			if(f[i]==0&&ji[i]<=m){
				/*cout<<"i:"<<i<<" "<<"f:"<<"0"<<" "<<"ji:"<<ji[i]<<" "<<"all:"<<all[i]<<endl;
				cout<<"mi:"<<mi<<" "<<"len:"<<len<<endl;*/
				if(mi>=ji[i]&&len>all[i]){
					mi=ji[i],len=all[i];
					now=i;
				}
				/*cout<<"now:"<<now<<endl<<endl<<endl;*/
			}else if(f[i]==1&&ou[i]<=m){
				/*cout<<"i:"<<i<<" "<<"f:"<<"1"<<" "<<"ou:"<<ou[i]<<" "<<"all:"<<all[i]<<endl;
				cout<<"mi:"<<mi<<" "<<"len:"<<len<<endl;*/
				if(mi>ou[i]&&len>all[i]){
					mi=ou[i],len=all[i];
					now=i;
				}
				/*cout<<"now:"<<now<<endl<<endl<<endl;*/
			}
		}
		if(f[now]==0){
			f[now]=1;
		}else{
		f[now]=0;
		}
		if(m<mi){
			break;
			m-=mi;
		}
	ans++;
	/*cout<<"ans:"<<ans<<endl;*/
	}
	printf("%lld",ans);
	}
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

8

3 10
5 1
1 10
1 10
*/
