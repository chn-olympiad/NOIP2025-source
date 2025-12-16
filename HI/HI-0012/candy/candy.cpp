#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll m,n,ans=0,mb,minsum=999999999,ansfin=0;
int x[100005],y[100005];
struct candy{
	int fir,sec,sum;
}cd[100005];
bool cmpcd1(candy a,candy b){
	if(a.sum<b.sum)return 1;
	else if(a.sum==b.sum){
		if(a.sec<b.sec) return 0;
		else return 1;
	}
	return 0;
}
bool cmpcd2(candy a,candy b){
	if(a.fir<b.fir)return 1;
	else if(a.fir>b.fir)return 0;
	else{
		if(a.sec<b.sec)return 1;
		else if(a.sec>b.sec)return 0;
	}
}
void pt(){
	for(int i=0;i<n;i++){
		cout<<cd[i].fir<<' '<<cd[i].sec<<"\n";
	}
}
void cg0(){
	int exc=cd[0].fir;
	cd[0].fir=cd[0].sec;
	cd[0].sec=exc;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	mb=m;
	int A=1,B=1;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		cd[i].fir=x[i];
		cd[i].sec=y[i];
		cd[i].sum=x[i]+y[i];
		if(x[i]!=y[i]){
			A=0;
		}
		if(x[i]<y[i]){
			B=0;
		}
	}
	ans=0;
	m=mb;
	if(A){
		sort(cd,cd+n,cmpcd2);
		ans=m/cd[0].fir;
		cout<<ans;
	}
	else{
		sort(cd,cd+n,cmpcd1);
		minsum=cd[0].sum;
		ans+=(m/minsum)*2;
		m=m%minsum;
		sort(cd+1,cd+n,cmpcd2);
		int jw=2,rep=1;
		while(1){
			if(m>=cd[rep].fir){
				m-=cd[rep].fir;
				rep++;
				ans++;
				if(m<=0||rep==n)break;
			}
			else{
				 break;
			}
		}
		while(1){
			if(m<=0)break;
			if(jw==2&&cd[rep].fir<cd[0].sec){
				m+=cd[0].sec;
				ans--;
				while(1){
					if((m-cd[rep].fir)>=0){
						m-=cd[rep].fir;
						ans++;
						rep++;
					}
					else{
						break;
					}
					if(rep==n)break;
				}
				jw=1;
			}
			else if(jw==1&&cd[rep].fir<cd[0].fir){
				m+=cd[0].fir;
				ans--;
				while(1){
					if((m-cd[rep].fir)>=0){
						m-=cd[rep].fir;
						ans++;
						rep++;
					}
					else{
						break;
					}
					if(rep==n)break;
				}
				jw=2;
			}
			else{
				break;
			}

			if(rep==n)break;
		}
		cout<<ans;
	}

	return 0;
}

