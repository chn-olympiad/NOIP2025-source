#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100055;
int n;
ll m; 
struct ct{
	int x;
	int y;
	int sum;
	int cnt;
};
ct candy[N];
struct ctt{
	int val;
	int wz;
	int id;
	bool operator<(const ctt& oth)const{
		if(val==oth.val) return wz>oth.wz;
		return val>oth.val;
	}
};
priority_queue<ctt> pq;
queue<ctt> lsll;
int ans=0;
int mimsum=INT_MAX;
double mimace=INT_MAX;
int mimacer;
int lastacr=-1;
vector<ctt> sw;
bool cmp(ctt l,ctt r){
	if(l.wz!=3 && r.wz!=3){
		return l.val<r.val;
	}
	return l.wz<r.wz;
	
}
//freopen 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&candy[i].x,&candy[i].y); 
		candy[i].sum=candy[i].x+candy[i].y;
		mimsum=min(candy[i].sum,mimsum);
		if(candy[i].sum/2.0<mimace){
			mimace=min(candy[i].sum/2.0,mimace);
			mimacer=max(candy[i].x,candy[i].y);
		}
		sw.push_back({candy[i].x,1,i});
		sw.push_back({candy[i].y,2,i});
//		ctt uo;
//		uo.val=candy[i].x;
//		uo.wz=1;
//		uo.id=i;
//		pq.push(uo);
//		uo.val=candy[i].y;
//		uo.wz=2;
//		uo.id=i;
//		pq.push(uo);
	}
	for(int i=1;i<=n;i++){
		ctt uo;
		if(candy[i].x<=mimace){
			ans++;
			m-=candy[i].x;
			candy[i].cnt++;
		}else{
			uo.val=candy[i].x;
			uo.wz=1;
			uo.id=i;
			pq.push(uo);
		}
		uo.val=candy[i].y;
		uo.wz=2;
		uo.id=i;
		pq.push(uo);
	}
//	while(!pq.empty()){
//		ctt ls=pq.top();
//		pq.pop();
//		printf("%d %d %d\n",ls.val,ls.wz,ls.id);
//	}
//	return 0;
	ctt ls=pq.top();
	while(m>=ls.val){
//		printf("%d\n",ls.wz);
		if(ls.wz==1){
			if(ls.val>=mimace && m>mimacer){
				lsll.push(ls);
				pq.pop();
				ls=pq.top();
				continue;
			} 
			ans++;
			m-=ls.val;
			candy[ls.id].cnt++;
			pq.pop();
		}else{
			if(candy[ls.id].cnt%2==1){//l used end 
				ans++;
				m-=ls.val;
				candy[ls.id].cnt++;
				pq.pop();
				pq.push({candy[ls.id].x,1,ls.id});
				pq.push({candy[ls.id].y,2,ls.id});
			}else if(m<candy[ls.id].sum){
				pq.pop();
			}else{//ok to money
				pq.pop();//see the second;
				ctt ls2=pq.top();
				if(candy[ls.id].sum==mimsum){
					ans+=2;
					m-=candy[ls.id].sum;
					lastacr=mimacer;
					candy[ls.id].cnt+=2;
					pq.push({candy[ls.id].y,2,ls.id});
				}
			}
		}
		ls=pq.top();
	}
	sort(sw.begin(),sw.end(),cmp);
	
	for(int i=0;i<sw.size();i++){
		if(sw[i].wz%2 == candy[sw[i].id].cnt%2){
			sw[i].wz=3;
		}
	}
	sort(sw.begin(),sw.end(),cmp);
	
	for(int i=0;i<=sw.size();i++){
		ctt ls=sw[i];
		//printf("%d %d %d %d\n",ls.val,ls.wz,ls.id,candy[ls.id].cnt);
		if(ls.wz==3){
			break;
		}
		if(m<ls.val && lastacr!=-1){
			if(ls.val+sw[i+1].val<=m+lastacr){
				ans++;
				m=m+lastacr-ls.val-sw[i+1].val;
			}else{
				break;
			}
		}
		if(ls.wz==1 && m>=ls.val && candy[ls.id].cnt%2==0){
			ans++;
			m-=ls.val;
			candy[ls.id].cnt++;
		}else if(ls.wz==2 && m>=ls.val && candy[ls.id].cnt%2==1){
			ans++;
			m-=ls.val;
			candy[ls.id].cnt++;
		}
	}
//	while(!lsll.empty()){
//		bool okk=1;
//		ctt ls=lsll.front();
//		if(ls.wz==1 && m>=ls.val){
//			ans++;
//			m-=ls.val;
//			candy[ls.id].cnt++;
//			lsll.pop();
//			okk=0;
//		}else if(ls.wz==2 && m>=ls.val && candy[ls.id].cnt%2==1){
//			ans++;
//			m-=ls.val;
//			candy[ls.id].cnt++;
//			lsll.pop();
//			okk=0;
//		}
//		if(okk==1){
//			break;
//		}
//	}
	printf("%d",ans);
	return 0;
}
