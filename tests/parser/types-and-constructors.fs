let functionType x : int * int[] -> int -> int = x
let groupedArrow x : (int -> int) * int[][] = x

type WithoutCtor = class
    member _.Value = 1
end

type EmptyCtor() = class
    member _.Value = 1
end

type SpacedCtor (x: int, y: int) = class
    member _.Value = x + y
end
