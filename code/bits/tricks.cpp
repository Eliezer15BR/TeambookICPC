int lsb = x & -x;           // val of LSB
int pos = __builtin_ctz(x); // pos LSB (x!=0)
int msb = __lg(x);          // pos MSB
int cnt = __builtin_popcount(x); // ll
x &= x-1;                    // removes LSB
bool pot2 = x && !(x&(x-1)); // power of 2
for(int s=m; s; s=(s-1)&m)   // m submasks