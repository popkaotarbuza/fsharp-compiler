let localThen c = if c then let x = 1 in x else 0
let localElse c = if c then 0 else let x = 1 in x + 2
let localElif c d = if c then 0 elif d then let x = 1 in let y = 2 in x + y else 3
let nestedIf c d = if c then let x = 1 in if d then x else 0
let parenthesized c = if c then (let x = 1 in x) else 0
