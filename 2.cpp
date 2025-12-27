* {
    margin: 0;
    padding: 0;
    box-sizing: border-box;
    font-family: Arial, Helvetica, sans-serif;
}

body {
    background: linear-gradient(135deg, #0a1f44, #4b5563);
    color: white;
    min-height: 100vh;
}

nav {
    display: flex;
    justify-content: center;
    gap: 15px;
    padding: 20px;
    background: rgba(0, 0, 0, 0.3);
}

nav button {
    background: #1e3a8a;
    border: none;
    padding: 10px 20px;
    color: white;
    border-radius: 8px;
    cursor: pointer;
    transition: 0.3s;
}

nav button:hover {
    background: #2563eb;
}

.container {
    position: relative;
    height: calc(100vh - 80px);
    display: flex;
    justify-content: center;
    align-items: center;
}

.slide {
    position: absolute;
    width: 80%;
    max-width: 600px;
    background: rgba(255, 255, 255, 0.1);
    padding: 30px;
    border-radius: 15px;
    text-align: center;
    opacity: 0;
    transform: scale(0.9);
    transition: all 0.5s ease;
}

.slide.active {
    opacity: 1;
    transform: scale(1);
}

.slide h1 {
    margin-bottom: 15px;
    color: #93c5fd;
}

.slide ul {
    list-style: none;
}

.slide ul li {
    margin: 10px 0;
}
