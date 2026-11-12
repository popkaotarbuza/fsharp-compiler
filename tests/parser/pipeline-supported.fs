open System

let add x y = x + y
let choose n = if n > 0 then 1 else -1
let classify n =
    if n > 0 then
        1
    elif n = 0 then
        0
    else
        -1

let local n =
    let doubled = n * 2
    printfn "%d" doubled
    doubled

let increment = fun n -> n + 1
let describe = function | 0 -> "zero" | _ -> "other"
let matching n =
    match n with
    | 0 -> "zero"
    | value when value > 0 -> $"positive {value}"
    | _ -> "negative"

type Counter(initial: int) =
    let mutable value = initial
    member _.Value = value
    member _.Add(n: int) = value <- value + n

type Pair = { Left: int; Right: int }
type Labelled =
    { Name: string
      Value: int }
type Explicit() =
    class
        member _.Answer = 42
    end

let mutable total = 0
do
    for n in [1; 2; 3] do
        total <- add total n
    for n = 0 to 2 do
        total <- total + n
    while total < 10 do
        total <- total + 1
