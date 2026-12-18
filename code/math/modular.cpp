ll subMod(ll a, ll b){ return ((a-b)%MOD+MOD)%MOD; }
ll divMod(ll a, ll b){return a*binpow(b,MOD-2);}
int prv=(i+n-1)%n;
// a**b**c % MOD = a**((b**c)%(MOD-1)) %MOD