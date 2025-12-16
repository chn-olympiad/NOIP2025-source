#include<bits/stdc++.h>
using namespace std;

typedef pair<int ,int > cd;
const int MAXN=1e5+5;

int n;
long long m;
long long int cnt,minn=(long long )(3e9+10);
int mina;
int a[MAXN][2];
bool b[MAXN];
priority_queue<cd ,vector<cd >,greater<cd > >q1,q2;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long int j,k;
		cin>>j>>k;
		q1.push({j,i});
		a[i][0]=j;
		a[i][1]=k;
		if(minn>=j+k){
			//cout<<j<<' '<<k<<' '<<j+k<<' '<<i<<"&\n"<<endl;
			minn=j+k;
			mina=i;
		}
	}
	bool f=1;
	//cout<<minn<<';'<<mina<<"*"<<endl;
	cnt=2*m/minn;
	//cout<<cnt<<endl;
	m=m%minn;
	int t=0;
	int lcnt=cnt;
	long long int ans=-1;
	queue<cd>v;
	while(cnt-t>=0){	
		int q=cnt-t-1;
		long long int m1=m+(t/2)*minn+(t%2)*a[mina][1];
		//cout<<"cnt="<<cnt<<' '<<' '<<"t="<<t<<' '<<"m1="<<m1<<endl;
		while(m1>=q1.top().first){
		cd d=q1.top();
		m1-=d.first;
		q++;
		//cout<<d.first<<' '<<d.second<<endl;
		if(d.second==mina)break;
		q1.pop();
		b[d.second]^=1;
		q1.push({a[d.second][b[d.second]],d.second});
		
		if(d.first==a[d.second][0]){
			v.push(d);	
		}
		
		}
		while(!v.empty()){
			b[v.front().second]=0;
			q1.push(v.front());
			v.pop();
		}
		ans=max(ans,max((long long )q,cnt));
		if(q==cnt-t)break;
		t++;
	}
	cout<<ans<<endl;
	return 0;
}
	/*错误思路，应该先全选轮次加和最小再减 
		while((m>=q1.top().first)||(m>=(q2.empty()?((long long )(1e18+10)):q2.top().first))){
		cout<<"m before="<<m<<endl;
		cd c=q1.top();
		cout<<c.first<<')'<<c.second<<endl;
		q1.pop();
		if(c.second==mina&&f){
			cout<<"!!!\n";
			f=0;
		}
		if(f==1){
			
				m-=c.first;
				cnt++;
				b[c.second]^=1;
				cout<<a[c.second][1^b[c.second]]<<' '<<a[c.second][b[c.second]]<<' '<<c.second<<'^'<<endl;
				q2.push({a[c.second][b[c.second]],c.second});	
			//q1.pop();
		}
		else{
			if(c.second!=mina){
				q2.push({a[c.second][b[c.second]],c.second});
				//q1.pop();
			}
			else{
				if(m>=q1.top().first){
					//q1.pop();
					b[c.second]^=1;
					q1.push({a[c.second][b[c.second]],c.second});
					m-=c.first;
					cnt++;
				}
				else{
					cd d=q2.top();
					q2.pop();
					m-=d.first;
					cnt++;
					b[d.second]^=1;
					q2.push({a[d.second][b[d.second]],d.second});
				}
			}
		}
		cout<<"m after= "<<m<<endl;
	}*/
