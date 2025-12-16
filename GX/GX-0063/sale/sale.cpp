#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for (int r=0;r<t;r++){
		int n,m,x=0,zxc=0;
		cin>>n>>m;
		int qwe[n],asd[n];
		for (int i=0;i<n;i++){
			cin>>asd[i];
			zxc+=asd[i];
			qwe[i] = asd[i]*2;
		}
		zxc=zxc/2;
		sort(qwe,qwe+n);
		sort(asd,asd+n);
		int q=0,e=0,quan=0,m1=m,q1=0,e1=0;
		while (m1>=0){
			if (qwe[q]>asd[e]){
				quan+=qwe[q];
				m1-=1;
				q++;
			}
			else if (qwe[q]<=asd[e]){
				quan+=asd[e];
				m1-=2;
				e++;
			}
			if (quan/2.0>=zxc){
		        x++;
		        m1=m;
		        if(q1>=e1) q1++;
		        else e1++;
		        q=q1;
		        e=e1;
		        quan=0;
			}
		}
		
		
		cout<<x<<endl;
	}
}
