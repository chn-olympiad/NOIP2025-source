#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[100006][3];//price of candy,1奇0偶 
int p2[100006];//2个一买 
bool isA=true;
//int plan[10000009];//1奇0偶,i元钱的时候的购买情况 
//string str(int x){
//	string s1="0";
//	int cnt=0;
//	while(x>0){
//		int x1=x%10;
//		if(x1==0) s1="0"+s1;
//		else s1="1"+s1;
//		x/=10;
//		cnt++;
//	}
//	for(int i=cnt;i<=m;i++) s1+="0";
//	return s1;
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	isA=true;
	int minA=10000009,minp2=10000009;
	int minid=0;
	priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
	priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> tan1;
	for(int i=1;i<=n;i++){
		cin>>p[i][1]>>p[i][0];
		if(p[i][0]!=p[i][1]) isA=false;
		minA=min(minA,p[i][1]);
		p2[i]=p[i][1]+p[i][0];
		minp2=min(p2[i],minp2);
		if(minp2==p2[i]) minid=i;
		pq.push(make_pair(p[i][1],i));
	}
	for(int i=1;i<=n;i++){
		if(p[i][1]<minp2&&p[i][1]<p[i][0]){
			tan1.push(make_pair(p[i][1],i));
		}
	}
	if(n==1){
		int ans1=0;
		while(m>=0){
			m-=p[1][ans1%2+1];
			ans1++;
		}
		if(m!=0) ans1--;
		cout<<ans1<<endl;
		return 0;
	}
	if(isA==true){
		cout<<m/minA<<endl;
		return 0;
	}
	int cnt=0;
	int spent=0;
//	cout<<minp2<<endl;
	while(!pq.empty()&&spent<=m){
//		cout<<111<<endl;
		pair<int,int> k=pq.top();
		if(k.second==minid) break;
		spent+=k.first;
		if(spent>m){
			spent-=k.first;
			break;
		}
		cnt++;
//		cout<<spent<<" "<<cnt<<endl;
//		cout<<spent*2<<" "<<cnt*minp2<<endl;
		if(spent*2>cnt*minp2){
			spent-=k.first;
			cnt--;
			break;
		}else{
			pq.pop();
			if(k.first==p[k.second][0]) pq.push(make_pair(p[k.second][1],k.second));
			else pq.push(make_pair(p[k.second][0],k.second));
		}
	}
//	cout<<spent<<endl;
	m-=spent;
//	while(spent<m){
//		cout<<111<<endl;
//		pair<int,int> t=pq.top();//first price,second id
//		spent+=t.first;
////		cout<<t.first<<endl;
//		cnt++;
//		if(spent*2>=cnt*minp2){
//			spent-=t.first;
//			cnt--;
//			break;
//		}
//		pq.pop();
//		if(t.first==p[t.second][0]) pq.push(make_pair(p[t.second][1],t.second));
//		else pq.push(make_pair(p[t.second][0],t.second));
//	}
//	m-=spent;
	cnt+=m/minp2*2;
	m=m%minp2;
	while(m>=0){
		pair<int,int> t=pq.top();//first price,second id
		pq.pop();
		m-=t.first;
//		cout<<t.first<<endl;
		cnt++;
		if(t.first==p[t.second][0]) pq.push(make_pair(p[t.second][1],t.second));
		else pq.push(make_pair(p[t.second][0],t.second));
	}
	if(m<0) cnt--;
	cout<<cnt<<endl;
	return 0;
}

