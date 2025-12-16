#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
#include<queue>

#define ll long long

using namespace std;

const int N=1e5+10;

int n;

ll a[N],cnt=0,x[N],y[N],mbh,mi=0x3f3f3f3f3f3f3f3f,m,ans,ans2;

struct Node{
	int bh,op;
};

bool operator<(Node xx,Node yy){
	if((xx.op==1?x[xx.bh]:y[xx.bh])==(yy.op==1?x[yy.bh]:y[yy.bh])) return (xx.op==1?y[xx.bh]:x[xx.bh])>(yy.op==1?y[yy.bh]:x[yy.bh]);
	else return (xx.op==1?x[xx.bh]:y[xx.bh])>(yy.op==1?x[yy.bh]:y[yy.bh]);
}

priority_queue<Node> pq;

int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(mi>x[i]+y[i]){
			mi=x[i]+y[i];
			mbh=i;
		}
	}
	
	for(int i=1;i<=n;i++){
//		if(i!=mbh){
		pq.push({i,1});
//		}
	}
	
	int lst;
	
	ll mmi=x[mbh],mmi2=0x3f3f3f3f3f3f3f3f;
	
	while(!pq.empty()){
		Node t=pq.top();pq.pop();
		
		if(pq.empty()&&t.op==1){
			if(mmi>x[t.bh]){
				mmi2=mmi;
				mmi=x[t.bh];
			}
			else if(mmi2>x[t.bh]){
				mmi2=x[t.bh];
			}
		}else if(pq.empty()){
			if(mmi>y[t.bh]){
				mmi2=mmi;
				mmi=y[t.bh];
			}
			else if(mmi2>y[t.bh]){
				mmi2=y[t.bh];
			}
		}
		if(pq.empty()) break;
		Node t2=pq.top();pq.pop();
		if(t.op==1&&t2.op==0){
			if(x[t.bh]+y[t2.bh]<mi&&m>=x[t.bh]+y[t2.bh]){
				ans+=2;
				m-=(x[t.bh]+y[t2.bh]);
				pq.push({t.bh,0});
				if(mmi>x[t2.bh]){
					mmi2=mmi;
					mmi=x[t2.bh];
				}
				else if(mmi2>x[t2.bh]){
					mmi2=x[t2.bh];
				}
//				cout<<x[t.bh]<<" "<<y[t2.bh]<<"\n";
			}else{
				if(mmi>y[t2.bh]){
					mmi2=mmi;
					mmi=y[t2.bh];
				}
				else if(mmi2>y[t2.bh]){
					mmi2=y[t2.bh];
				}
				if(mmi>x[t.bh]){
					mmi2=mmi;
					mmi=x[t.bh];
				}
				else if(mmi2>x[t.bh]){
					mmi2=x[t.bh];
				}
			}
		}else if(t.op==0&&t2.op==1){
			if(y[t.bh]+x[t2.bh]<mi&&m>=y[t.bh]+x[t2.bh]){
				ans+=2;
				m-=(y[t.bh]+x[t2.bh]);
				pq.push({t2.bh,0});
				if(mmi>x[t.bh]){
					mmi2=mmi;
					mmi=x[t.bh];
				}
				else if(mmi2>x[t.bh]){
					mmi2=x[t.bh];
				}
//				cout<<y[t.bh]<<" "<<x[t2.bh]<<"\n";
			}else{
				if(mmi>y[t.bh]){
					mmi2=mmi;
					mmi=y[t.bh];
				}
				else if(mmi2>y[t.bh]){
					mmi2=y[t.bh];
				}
				if(mmi>x[t2.bh]){
					mmi2=mmi;
					mmi=x[t2.bh];
				}
				else if(mmi2>x[t2.bh]){
					mmi2=x[t2.bh];
				}
			}
		}else if(t.op==0&&t2.op==0){
			if(y[t.bh]+y[t2.bh]<mi&&m>=y[t.bh]+y[t2.bh]){
				ans+=2;
				m-=(y[t.bh]+y[t2.bh]);
				if(mmi>x[t2.bh]){
					mmi2=mmi;
					mmi=x[t2.bh];
				}
				else if(mmi2>x[t2.bh]){
					mmi2=x[t2.bh];
				}
				if(mmi>x[t.bh]){
					mmi2=mmi;
					mmi=x[t.bh];
				}
				else if(mmi2>x[t.bh]){
					mmi2=x[t.bh];
				}
//				cout<<y[t.bh]<<" "<<y[t2.bh]<<"\n";
			}else{
				if(mmi>y[t.bh]){
					mmi2=mmi;
					mmi=y[t.bh];
				}
				else if(mmi2>y[t.bh]){
					mmi2=y[t.bh];
				}
				if(mmi>y[t2.bh]){
					mmi2=mmi;
					mmi=y[t2.bh];
				}
				else if(mmi2>y[t2.bh]){
					mmi2=y[t2.bh];
				}
			}
		}else if(t.op==1&&t2.op==1){
			if(x[t.bh]+x[t2.bh]<mi&&m>=x[t.bh]+x[t2.bh]){
				ans+=2;
				m-=(x[t.bh]+x[t2.bh]);
				pq.push({t.bh,0});
				pq.push({t2.bh,0});
//				cout<<x[t.bh]<<" "<<x[t2.bh]<<" "<<111<<"\n";
			}else{
				if(mmi>x[t.bh]){
					mmi2=mmi;
					mmi=x[t.bh];
				}
				else if(mmi2>x[t.bh]){
					mmi2=x[t.bh];
				}
				if(mmi>x[t2.bh]){
					mmi2=mmi;
					mmi=x[t2.bh];
				}
				else if(mmi2>x[t2.bh]){
					mmi2=x[t2.bh];
				}
			}
		}
	}
	
	ans+=(m/mi)*2;
	m=m%mi;
	
	Node t1,t2;
	
	int flag=0,mi1=0x3f3f3f3f,mi2=0x3f3f3f3f;
	
	if(!pq.empty()){
		t1=pq.top();
		pq.pop();
		flag=1;
		if(!pq.empty()){
			t2=pq.top();
			pq.pop();
			flag=2;
		}
	}
	
	ll tp=t1.op==1?x[t1.bh]:y[t1.bh];
	
	if(flag==1){
		if(!(tp>mmi&&tp>mmi2)){
			mi1=tp,mi2=mmi;
		}else{
			mi1=mmi,mi2=mmi2;
		}
	}else if(flag==2){
		ll tp2=t2.op==1?x[t2.bh]:y[t2.bh];
		if(!(tp>mmi&&tp>mmi2)){
			mi1=tp,mi2=min(mmi,min(mmi2,tp2));
		}else{
			mi1=mmi,mi2=mmi2;
		}
	}else{
		mi1=mmi,mi2=mmi2;
	}
	
	ans=ans+(m>=mi1);
	
	if(m>=mi1+mi2) ans++;
	
	cout<<ans;
	
	return 0;
}
