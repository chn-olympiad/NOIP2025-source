#include<bits/stdc++.h>

#define ll long long
#define ris(x,y,z) for(int x=y;x<z+1;++x)

using namespace std;

const ll N=1e5+5;

ll n,m,mins=LLONG_MAX,ans=0;

struct cd{
	ll x,y,s,c;
}v[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ris(i,1,n){
		cin>>v[i].x>>v[i].y;
		v[i].s=v[i].x+v[i].y;
		v[i].c=v[i].x-v[i].y;
		mins=min(mins,v[i].s);
	}
	ris(i,1,n)
		if(v[i].x*2<=mins&&m-v[i].x>=0){
			m-=v[i].x;
			++ans;
			swap(v[i].x,v[i].y);
		}
	ris(i,1,n)
		if(v[i].x*2<=mins&&m-v[i].x>=0){
			m-=v[i].x;
			++ans;
			swap(v[i].x,v[i].y);
		} 
	ll p=m/mins;
	m-=p*mins;
	ans+=2*p;
	ris(i,1,n)
		if(v[i].x*2<=mins&&m-v[i].x>=0){
			m-=v[i].x;
			++ans;
			swap(v[i].x,v[i].y);
		}
	cout<<ans;
	return 0; 
}
/*
 * 🔞🔞🔞
 * 
 * Wall leg sao gun!
 * How strange candy6.in/ans was!
 * Although the problem,
 * candy,
 * seemed to be as easy as problem which was in level orange. 
 * In fact,I don't know how my code will go,
 * wishing to get a score of 100pts.
 * Going here,I mean to do something interesting,
 * here are the codes:

```py
#KaelTrainer.py
'''
I love dota and Kael.
Let's train Kael!
As you can see,however,"D" was turn to "Enter",
and there're no list for train.
'''
b=input()
while b!="over":
	b=input()
	if b=="qqqr":
		print("Qfrozen")
	elif b=="qqwr" or b=="qwqr" or b=="wqqr":
		print("Disapear")
	elif b=="qqer" or b=="qeqr" or b=="eqqr":
		print("Icewall")
	elif b=="wwqr" or b=="wqwr" or b=="qwwr":
		print("Blowing")
	elif b=="wwwr":
		print("EMP")
	elif b=="wwer" or b=="wewr" or b=="ewwr":
		print("Electfire")
	elif b=="eeqr" or b=="eqer" or b=="qeer":
		print("Fireman")
	elif b=="eewr" or b=="ewer" or b=="weer":
		print("Firestar")
	elif b=="eeer":
		print("Skyfire")
	elif b=="qwer" or b=="qewr" or b=="wqer" or b=="weqr" or b=="eqwr" or b=="ewqr":
		print("Silatesi")
`````` 
 * It could help us know how skill make or train how to link the skills.
 * 
 * With my effort,
 * I made the next one,
 * here are the codes:
```py
#KaelTrainer2.py
'''
I love dota and Kael.
Let's train Kael!
As you can see,however,"D" was turn to "Enter",
and there're no list for train.
'''py
import random as r

a=int(input("Please choose times,like:20,50,100...\n"))
skill=["Qfrozen","Disapear","Icewall","Blowing","EMP" ,"Electfire","Fireman","Firestar","Skyfire","Silatesi"]
f1   =["qqqr"   ,"qqwr"    ,"qqer"   ,"wwqr"   ,"wwwr","wwer"     ,"eeqr"   ,"eewr"    ,"eeer"   ,"qwer"    ]
f2   =["qqqr"   ,"qwqr"    ,"qeqr"   ,"wqwr"   ,"wwwr","wewr"     ,"eqer"   ,"ewer"    ,"eeer"   ,"qewr"    ]
f3   =["qqqr"   ,"wqqr"    ,"eqqr"   ,"qwwr"   ,"wwwr","ewwr"     ,"qeer"   ,"weer"    ,"eeer"   ,"wqer"    ]
f4   =["qqqr"   ,"qqwr"    ,"qqer"   ,"wwqr"   ,"wwwr","wwer"     ,"eeqr"   ,"eewr"    ,"eeer"   ,"weqr"    ]
f5   =["qqqr"   ,"qqwr"    ,"qqer"   ,"wwqr"   ,"wwwr","wwer"     ,"eeqr"   ,"eewr"    ,"eeer"   ,"eqwr"    ]
f6   =["qqqr"   ,"qqwr"    ,"qqer"   ,"wwqr"   ,"wwwr","wwer"     ,"eeqr"   ,"eewr"    ,"eeer"   ,"ewqr"    ]

tot=0
aa=a

while a:
    a-=1
    c=r.randint(0,9)
    print(skill[c])
    b=" "
    while b!="next" and (b!=f1[c] and b!=f2[c] and b!=f3[c] and b!=f4[c] and b!=f5[c] and b!=f6[c]):
        b=input()
        tot+=1

print(f"You have pressed {aa*100//tot}%!")
``````
 * It could help us train and remember how skill make.
*/

