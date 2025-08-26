/*In this program we will see the we will learn about infix,prefix and post fix 
infix :- x*y-u*t+r/s
This expression is solve by operator precedence and associatvity.
prefix :-[x*y]-[u*t]+[r/s]
=> operator precedence [*xy]-[*ut]+[/rs]
=> operator associativity left-to-right [[*xy]-[*ut]+[/rs]]
=> -[*xy][*ut]+[/rs] ==> [-[*xy][*ut]]+[/rs]] ->[+-*xy*ut/rs]
postfix :- [x*y]-[u*t]+[r/s]
=>operator precedence [xy*]-[ut*]+[rs/]
=> operator assiciativity left-to-right  [[xy*ut*-]+[rs/]]
=>  [[xy*ut*-]+[rs/]] ==> [xy*ut*-rs/+]*/