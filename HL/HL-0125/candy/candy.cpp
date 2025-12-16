#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+9;
int n;
priority_queue<pair<int,ll> >a;
ll m,x[N],y[N],ans,minb=1e18+9;
void add(int num,ll val){
	if(val==x[num])a.push({-y[num],num});
	else a.push({-x[num],num});
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		a.push({-x[i],i});
		minb=min(minb,x[i]+y[i]);
	}
//	while(!a.empty()){
//		auto t=a.top();a.pop();
//		cout<<-t.first<<" "<<t.second<<endl;
//	}
	while(true){
		auto a_fst=a.top();a.pop();
		auto a_snd=a.top();a.pop();
		ll val_a=-a_fst.first,val_b=-a_snd.first;
		int num_a=a_fst.second,num_b=a_snd.second;
		ll val=val_a+val_b;
		if(m<min(minb,val)&&val_a>m){
			//cout<<val_a<<endl;
			break;
		}
		if(m>=min(minb,val)){
			m-=min(minb,val);
			ans+=2;
			if(minb>val_a+val_b){
				//cout<<num_a<<" "<<val_a<<endl;
				//cout<<num_b<<" "<<val_b<<endl;
				//cout<<val<<endl;
				add(num_a,val_a);
				add(num_b,val_b);
			}
			else {
				a.push({-val_a,num_a});
				a.push({-val_b,num_b});
				//cout<<"minb"<<endl;
			}
		}
		else{
			//cout<<num_a<<" "<<val_a<<endl;
			m-=val_a;ans+=1;
			add(num_a,val_a);
			a.push({-val_b,num_b});
		}
	}
//	cout<<m<<endl;
//	while(!a.empty()){
//		auto t=a.top();a.pop();
//		cout<<-t.first<<" "<<t.second<<endl;
//	}
	printf("%lld",ans);
	return 0;
}