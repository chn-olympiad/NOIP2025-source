#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;

int n;
unsigned long long m;
unsigned long long c1[100005],c2[100005];
unsigned long long ans,ans2;
unsigned long long mx,my,mz;
unsigned long long mx2,my2,mz2;
bool flag;

struct choice{
	unsigned long long avg;
	unsigned long long t;
	unsigned long long coup;
};

bool operator <(choice a,choice b){
	if(a.avg==b.avg)return a.t<b.t;
	return a.avg>b.avg;
}

priority_queue<choice> q;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	m*=2;
	for(int i=1;i<=n;i++){
		cin >> c1[i] >> c2[i];
		q.push({c1[i]*2,c1[i]*2,c2[i]*2});
		q.push({c1[i]+c2[i],c1[i]*2+c2[i]*2,0});
	}
	/*while(!q.empty()){
		cout << q.top().avg << ' ' << q.top().t << endl;
		q.pop();
	}*/
	while(!q.empty()){
		unsigned long long x=q.top().avg;
		unsigned long long y=q.top().t;
		unsigned long long z=q.top().coup;
		if(m<y){
			q.pop();
		}else{
			if(x==y){
				q.pop();
				m-=x;
				//cout << x << ' ' << y << ' ' << m << endl;
				ans++;
				//cout << z << ' '<< z << ' ' << x << endl;  
				q.push({z,z,x});
				if(flag==1)ans--;
			}else{
				unsigned long long amt=m/y;
				m-=y*amt;
				ans+=2*amt;
				//for(int i=1;i<=amt;i++)cout << x << ' ' << y << ' ' << m << endl;
				q.pop();
				if(m+mx>=y){
					ans++;
					flag=1;
				}
			}
		}
		mx=x;
		my=y;
		mz=z;
	}
	cout << ans;
	
	return 0;
} 
