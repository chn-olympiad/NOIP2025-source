#include<bits/stdc++.h>
#include<iostream>
#include<algorithm>
#include<map>

using namespace std;

int main(){
    int n,m;
    int x[100005],y[100005];
    int p[100005];
    int z[100005];
    int cnt=0;
    int t=0;
    bool f=true;

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);


    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i];

        z[i]=x[i]+y[i];
        if(x[i]!=y[i]){
            f=false;
        }
    }

    if(n==1){
        cnt=m/(x[0]+y[0])*2;
        m-=cnt/2*(x[0]+y[0]);
        if(m>=x[0]){
            cnt++;
            m-=x[0];
        }
        cout<<cnt<<endl;
        return 0;
    }

    if(f){
        sort(x,x+n);
        cnt=m/x[0];
        cout<<cnt<<endl;
        return 0;
    }


    sort(z,z+n);

    while(m>=z[0]){
        cnt=m/z[0]*2;
        m-=cnt/2*z[0];
        sort(x,x+n);
        int i=0;
        while(m>=x[i]){
            cnt++;
            m-=x[i];
            i++;
        }
    }

/*
    for(int i=0;i<n;i++){
        p[i]=x[i];
    }

    sort(p,p+n);

    while(m>=p[0]){
        m-=p[0];
        cnt++;
        for(int i=0;i<n;i++){
            if(x[i]==p[0]){
                t=y[i];
                break;
            }
            if(y[i]==p[i]){
                t=x[i];
            }
        }
        p[0]=t;
        sort(p,p+n);
    }

    */

    cout<<cnt<<endl;


	return 0;
}
