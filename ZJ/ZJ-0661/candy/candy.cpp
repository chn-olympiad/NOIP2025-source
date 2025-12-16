#include <bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],val[100005],mivl=9999999999999,minb,ans;
bool xchs[100005],buy[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		val[i]=x[i]+y[i];
		if(val[i]<mivl){
			mivl=val[i],minb=i;
		}
	}
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(x[i]>=y[j]&&j!=minb){
				xchs[i]=1;
				break;
			}
		}
	}
	for(int i=0;i<n;i++){
		if(xchs[i]==0&&m>=x[i]){
			m-=x[i],buy[i]=1,ans++;
		}
	}
	while(true){
		if(buy[minb]==0){
			if(m>=x[minb]){
				m-=x[minb];
				ans++,buy[minb]=1;
			}else{
				break;
			}
		}else{
			if(m>=y[minb]){
				m-=y[minb];
				ans++,buy[minb]=0;
			}else{
				break;
			}
		}
	}
	for(int i=0;i<n;i++){
		if(buy[i]==1&&m>=y[i]){
			m-=y[i],ans++,buy[i]=0;
		}
		if(buy[i]==0&&m>=x[i]){
			m-=x[i],ans++,buy[i]=1;
		}
	}
	cout<<ans;
	return 0;
}
