let mutable value: int = 0x1_fl
let numbers: int[] = [|1; 2; 3|]
let charValue = 'A'
let x = numbers.[0]
let greeting = $"x={x}"

let change () = begin
    value <- (value + 8 - 2) * 3 / 2;
    value
end

let choose x =
    if x = 0 then 1
    elif x < 0 then 2
    elif x >= 10 then 3
    else 4

let loops () = begin
    for n in 1..3 do
        printfn "%d" n
    done;
    for n in numbers do
        printfn "%d" n
    done;
    while value > 0 do
        value <- value - 1
    done
end

let rec factorial n = if n = 0 then 1 else n * factorial (n - 1)
let apply f x = f x
let addOne x = x + 1
let classify x = if x = 0 then "zero" else "other"

let console () = begin
    System.Console.Write("name:");
    let text = System.Console.ReadLine() in
    System.Console.WriteLine(text)
end

type Counter(initial: int, step: int) = class
    let mutable current = initial
    new (text: string) = Counter(text.Length, 1)
    new (initial: int) = Counter(initial, 1)
    member _.Value = current
    member _.GetValue() = current
    member _.SetValue(next: int) = current <- next
    member public _.Add(n: int) = current + n
    member _.Add(text: string) = current + text.Length
    member private _.Read() = current
    abstract ValueAt: int * int -> int
    default _.ValueAt(n, offset) = current + n * step + offset
end

type Child(initial: int) = class
    inherit Counter(initial, 1)
    override _.ValueAt(n, offset) = base.ValueAt(n, offset) + 1
end

let logic x y = (x <> y) && (x <= y || not (x > y))
let floating x = x + 1.25e-1
let counter = new Counter(1, 2)

type Color =
    | Red = 0
    | Green = 1
    | Unknown = -1

let precedence = 1 + 2 * 3
let grouped = (1 + 2) * 3
