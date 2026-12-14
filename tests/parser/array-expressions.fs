let values flag = [|1; if flag then 2 else 3; (let x = 4 in x + 1);|]
let plainArray = [|1; 2; 3|]
let trailingArray = [|4; 5; 6;|]
let emptyArray: (int * string)[] = [||]
