#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long cnt=0;
struct node{
	long long weight;
	int state;
	long long total;
	int cur;
	bool operator < (const node& other)const{
		if(weight==other.weight){
			return total>other.total;
		}
		return weight>other.weight;
	};
};
struct node2{
	long long weight;
	int state;
	long long total;
	int cur;
	bool operator < (const node2& other)const{
		if(total==other.total){
			return cur>other.cur;
		}
		return total>other.total;
	};
};
const int MAXN=1e5+10;
int states[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int ym=m;
	priority_queue<node> q;
	priority_queue<node2> q2;
	queue<node> huishou;
	for(int i=1;i<=n;i++){
		long long a,b;
		cin>>a>>b;
		states[i]=1;
		q.push({a,1,a+b,i});
		q.push({b,2,a+b,i});
	}
	while(m>0){
		while(!huishou.empty()){
			q.push(huishou.front());
			huishou.pop();
		}
		while(!q.empty()&&states[q.top().cur]!=q.top().state){
			huishou.push(q.top());
			q.pop();
		}
		if(states[q.top().cur]==1&&q.top().state==1){
			states[q.top().cur]=2;
			if(m-q.top().weight<0){
				while(!huishou.empty()){
					q.push(huishou.front());
					huishou.pop();
				}
				break;
			}
			m-=q.top().weight;
			cnt++;
		}
		else if(states[q.top().cur]==2&&q.top().state==2){
			states[q.top().cur]=1;
			if(m-q.top().weight<0){
				while(!huishou.empty()){
					q.push(huishou.front());
					huishou.pop();
				}
				break;
			}
			m-=q.top().weight;
			cnt++;
		}
	}
	m=ym;
	while(!q.empty()){
		q2.push({q.top().weight,q.top().state,q.top().total,q.top().cur});
		q.pop();
	}
	long long s1=q2.top().weight;
	q2.pop();
	long long s2=q2.top().weight;
	q2.pop();
	cnt=max(cnt,m/(s1+s2)*2);
	cout<<cnt<<endl;
	return 0;
	fclose(stdin);
	fclose(stdout);
}

