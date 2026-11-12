let inlineChoice flag = if flag then 1 else 2
let first = 10 and second = 20

let multilineChoice flag =
    if flag then
        30
    else
        40

let classify value =
    match value with
    | 0 -> 50
    | _ -> 60

type Alias = int

let finalValue = 70
