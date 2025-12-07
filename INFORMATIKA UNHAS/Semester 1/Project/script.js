const segmentMap = {
    "0": ["a", "b", "c", "d", "e", "f"],
    "1": ["b", "c"],
    "2": ["a", "b", "g", "e", "d"],
    "3": ["a", "b", "g", "c", "d"],
    "4": ["f", "g", "b", "c"],
    "5": ["a", "f", "g", "c", "d"],
    "6": ["a", "f", "g", "c", "d", "e"],
    "7": ["a", "b", "c"],
    "8": ["a", "b", "c", "d", "e", "f", "g"],
    "9": ["a", "b", "c", "d", "f", "g"]
};

function displayNumber() {
    const input = document.getElementById("input-number").value;

    const segments = document.querySelectorAll(".segment");
    const truthTable = {
        "a": 0, "b": 0, "c": 0, "d": 0,
        "e": 0, "f": 0, "g": 0
    };

    segments.forEach(segment => segment.classList.remove("on"));

    if (segmentMap[input]) {
        segmentMap[input].forEach(segment => {
            document.querySelector(`.segment.${segment}`).classList.add("on");
            truthTable[segment] = 1;
        });
    } else {
        alert("Please enter a number between 0 and 9");
        return;
    }

    Object.keys(truthTable).forEach(segment => {
        document.getElementById(`status-${segment}`).textContent = truthTable[segment];
    });
}
