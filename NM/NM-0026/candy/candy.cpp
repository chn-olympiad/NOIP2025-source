#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10;
struct Node{
	int v1 , v2 , idx;
}node[N];

struct Node1{
	int v1 , id1;
	bool operator <(const Node1& x) const{
		return v1>x.v1;
	}
};
struct Node2{
	int v2 , id2;
	bool operator <(const Node2& x) const{
		return v2>x.v2;
	}
};
priority_queue<Node1> q1;
priority_queue<Node2> q2;
struct Num_hang{
	int num , id;
}num_same[N];
int n , m , ans;
bool cmp(Num_hang a , Num_hang b){
	return a.num < b.num;
}

signed main(){
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	scanf("%lld%lld" , &n , &m);
	for(int i = 1 ; i <= n ; i++){
		scanf("%lld%lld" , &node[i].v1 , &node[i].v2);
		num_same[i].id = node[i].idx = i;
		num_same[i].num = node[i].v1 + node[i].v2;
	}
	sort(num_same+1 , num_same+1+n , cmp);
	for(int i = 1 ; i <= n ; i++){
		q1.push((Node1){node[i].v1 , node[i].idx});
	}
	int s1 = num_same[1].num;
	while(m>0){
		Node1 s11 , s12; Node2 s01 , s02; int flag1 = 0; int flag2 = 0;
		while(!q1.empty() && flag1 < 2){
			if(!flag1) s11 = q1.top(), q1.pop(), flag1++;
			else s12 = q1.top(), q1.pop(), flag1++;
		}
		while(!q2.empty() && flag2 < 2){
			if(!flag2) s01 = q2.top(), q2.pop(), flag2++;
			else s02 = q2.top(), q2.pop(), flag2++;
		}
		int va1 = 0x3f3f3f3f3f, va2 = 0x3f3f3f3f, va3 = 0x3f3f3f3f , sum = 0 , now = 0;
		if(flag1==2) va1 = s11.v1 + s12.v1;
		if(flag2==2) va2 = s01.v2 + s02.v2;
		if(flag1 && flag2) va3 = s11.v1 + s01.v2; 
		sum = min({va1 , va2 , va3});
		for(int i = 1 ; i <= 3 ; i++){
			if(sum == va1){
				now = 1;
				break;
			}
			else if(sum == va2){
				now = 2;
				break;
			}
			else {
				now = 3;
				break;
			}
		}
		if(s1 <= sum){
			m-=s1;
			ans+=2;
			if(flag2>=1) q2.push(s01);
			if(flag2==2) q2.push(s02);
			if(flag1>=1) q1.push(s11);
			if(flag1==2) q1.push(s12);
			if(m < 0){
				m+=s1;
				ans-=2;
				break;
			}
		}
		else{
			m-=sum;
			ans+=2;
			if(now==1){
				q2.push((Node2) {node[s11.id1].v2 , s11.id1});
				q2.push((Node2) {node[s12.id1].v2 , s12.id1});
				if(flag2>=1) q2.push(s01);
				if(flag2==2) q2.push(s02);
			}
			else if(now==2){
				q1.push((Node1) {node[s01.id2].v1, s01.id2});
				q1.push((Node1) {node[s02.id2].v1 , s02.id2});
				if(flag1>=1) q1.push(s11);
				if(flag1==2) q1.push(s12);
			}
			else if(now==3){
				q2.push((Node2) {node[s11.id1].v2 , s11.id1});
				q1.push((Node1) {node[s01.id2].v1 , s01.id2});
				if(flag2==2) q2.push(s02);
				if(flag1==2) q1.push(s12);
			}
			if(m < 0){
				m+=sum;
				ans-=2;
				break;
			}
		}	
	}
	while(m>0){
		Node1 s11; Node2 s01; int flag1 = 0; int flag2 = 0; int s1 = 0x3f3f3f3f; int s2 = 0x3f3f3f3f;
 		if(!q1.empty()) s11 = q1.top() , q1.pop() , flag1++;
		if(!q2.empty()) s01 = q2.top() , q2.pop() , flag2++;
		if(flag1) s1 = s11.v1;
		if(flag2) s2 = s01.v2;
		if(min(s1 , s2) == s1){
			m-=s1;
			ans++;
			q2.push((Node2) {node[s11.id1].v2 , s11.id1});
			if(flag2) q2.push(s01);
		}
		else{
			m-=s2;
			ans++;
			q1.push((Node1) {node[s01.id2].v1 , s01.id2});
			if(flag1) q1.push(s11);
		}
		if(m<0){
			ans--;
			break;
		}
	}
	printf("%lld" , ans);
	return 0;
}
